/*
 * XREFs of ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1804483F0
 * Callers:
 *     ?s_FormatCallback@CUdfFormatter@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180449080 (-s_FormatCallback@CUdfFormatter@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x180240BBC (-HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x180240C8C (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x180242414 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 *     ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z @ 0x1804487E0 (-Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z.c)
 */

bool __fastcall CUdfFormatter::FormatCallback(int *a1, int a2, __int64 a3, _BYTE *a4)
{
  const unsigned __int16 *v7; // rdx
  int v8; // esi
  CHardwareFailureDialog *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned int v13; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+44h] [rbp-34h] BYREF
  int v15; // [rsp+48h] [rbp-30h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 2) + 104LL))(*((_QWORD *)a1 + 2), &v15) >= 0
    && v15 == 3 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 120LL) = 1;
  }
  v8 = CFormatEngine::HandleFormatCallbackErrorPackets(*((_DWORD **)a1 + 1), a2, &v14, (int *)&v13);
  if ( v8 )
  {
    if ( v14 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 80LL))(*((_QWORD *)a1 + 2));
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 8LL);
      if ( a2 == 31 )
      {
        v9 = (CHardwareFailureDialog *)operator new(1uLL);
        if ( v9 )
        {
          a1[1] = CHardwareFailureDialog::Show(v9, (HWND)CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1], v13) == 6;
          CZeroInitNew::operator delete(v9, (const struct std::nothrow_t *)1);
        }
      }
      else
      {
        CFormatEngine::ShowFormatErrorMessage(*((_QWORD *)a1 + 1), a2, v13, (const WCHAR *)0xC3C6);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 1LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 88LL))(*((_QWORD *)a1 + 2));
    }
  }
  else
  {
    v10 = *((_QWORD *)a1 + 1);
    v11 = *(_QWORD *)(v10 + 688);
    if ( a2 )
    {
      if ( a2 == 11 )
      {
        *(_DWORD *)(v10 + 116) = 0;
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 124LL) = (unsigned __int8)*a4;
        if ( *a4 )
        {
          if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 128LL) )
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64))(**((_QWORD **)a1 + 2)
                                                                                                 + 56LL))(
              *((_QWORD *)a1 + 2),
              100LL,
              100LL,
              v11,
              v11,
              1LL,
              1LL);
        }
        else
        {
          v8 = 1;
        }
      }
      else if ( a2 == 30 )
      {
        v8 = !CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(*((HWND **)a1 + 1), v7);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64, __int64, _QWORD, __int64))(**((_QWORD **)a1 + 2)
                                                                                                  + 56LL))(
        *((_QWORD *)a1 + 2),
        *(unsigned int *)a4,
        100LL,
        v11 * (unsigned __int64)*(unsigned int *)a4 / 0x64,
        v11,
        0LL,
        1LL);
    }
  }
  return v8 == 0;
}
