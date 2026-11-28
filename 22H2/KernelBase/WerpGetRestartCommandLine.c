/*
 * XREFs of WerpGetRestartCommandLine @ 0x18011B40C
 * Callers:
 *     GetApplicationRestartSettings @ 0x1800DFF00 (GetApplicationRestartSettings.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180087938 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

signed int __fastcall WerpGetRestartCommandLine(HANDLE hProcess, char *a2, _DWORD *a3, _DWORD *a4)
{
  signed int result; // eax
  __int64 v9; // rax
  int v10; // esi
  int v11; // eax
  _BYTE v12[32]; // [rsp+30h] [rbp-9A8h] BYREF
  int v13; // [rsp+50h] [rbp-988h]
  int v14; // [rsp+54h] [rbp-984h]
  unsigned __int16 v15[1124]; // [rsp+D8h] [rbp-900h] BYREF

  memset_0(v12, 0, 0x968uLL);
  if ( !a3 )
    goto LABEL_4;
  if ( a2 )
  {
    *(_WORD *)a2 = 0;
  }
  else if ( *a3 )
  {
LABEL_4:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arg\n", 3486);
    return -2147024809;
  }
  result = WerpGetHeaderFromProcess(hProcess, (struct _WER_PEB_HEADER_BLOCK *)v12);
  if ( result >= 0 )
  {
    if ( !v14 )
    {
      *a3 = 0;
      return -2147023728;
    }
    if ( a4 )
      *a4 = v13;
    v9 = -1LL;
    do
      ++v9;
    while ( v15[v9] );
    v10 = v9 + 1;
    if ( *a3 < (unsigned int)(v9 + 1) )
    {
      *a3 = v10;
      return a2 != 0LL ? 0x8007007A : 0;
    }
    if ( a2 )
    {
      if ( (_DWORD)v9 )
      {
        v11 = StringCchCopyW(a2, (unsigned int)*a3, (char *)v15);
        if ( v11 < 0 )
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR StringCchCopy failed with 0x%x\n", 3538, v11);
          return -2147467259;
        }
      }
      else
      {
        *(_WORD *)a2 = 0;
      }
    }
    *a3 = v10;
    return 0;
  }
  return result;
}
