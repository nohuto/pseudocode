/*
 * XREFs of WerpRegisterRestart @ 0x18008100C
 * Callers:
 *     RegisterApplicationRestart @ 0x180080FF0 (RegisterApplicationRestart.c)
 *     UnregisterApplicationRestart @ 0x1800E03D0 (UnregisterApplicationRestart.c)
 * Callees:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180025B74 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x180025E74 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x180025ED8 (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180025F28 (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall WerpRegisterRestart(char *a1, int a2)
{
  struct _PEB *v4; // rdi
  int v5; // ebx
  int inited; // esi
  char *WerRegistrationData; // rdi
  unsigned __int64 v8; // rax

  v4 = WerpCurrentPeb();
  v5 = 0;
  if ( v4 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2567);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (char *)v4->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader((const wchar_t *)WerRegistrationData) >= 0 )
      {
        if ( a1 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( *(_WORD *)&a1[2 * v8] );
          if ( v8 >= 0x400 )
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Too long restart command line passed\n", 2599);
            inited = -2147024809;
          }
          else
          {
            inited = StringCchCopyW(WerRegistrationData + 168, 1024LL, a1);
            LOBYTE(v5) = inited >= 0;
            *((_DWORD *)WerRegistrationData + 9) = v5;
            *((_DWORD *)WerRegistrationData + 8) = a2;
          }
        }
        else
        {
          *((_DWORD *)WerRegistrationData + 9) = 0;
          *((_WORD *)WerRegistrationData + 84) = 0;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 2583);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 2573LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 2561LL);
  }
  return 2147500037LL;
}
