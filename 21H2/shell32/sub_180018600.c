/*
 * XREFs of sub_180018600 @ 0x180018600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800186C4 @ 0x1800186C4 (sub_1800186C4.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180362000 @ 0x180362000 (sub_180362000.c)
 *     sub_1803621B8 @ 0x1803621B8 (sub_1803621B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180018600(__int64 a1, __int64 a2, IUnknown *a3)
{
  signed int v5; // esi
  bool v6; // bl
  bool v7; // di
  NTSTATUS v8; // eax
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  int KeyInfo; // eax
  __int64 v13; // r8
  char v14; // al
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF

  v5 = 1;
  v6 = SHRestricted(REST_NOENCRYPTION) == 0;
  v7 = (unsigned int)SHCORE_123(
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"EncryptionContextMenu",
                       0LL) != 0;
  v16 = 0;
  v8 = sub_1800186C4(&v16);
  RtlNtStatusToDosError(v8);
  if ( *(_BYTE *)(a1 + 80) || !v6 || !v7 || v16 )
  {
    *(_BYTE *)(a1 + 80) = 1;
  }
  else
  {
    v17 = 0LL;
    sub_180018090(&v17);
    if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &stru_18061F048, &v17) >= 0
      && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 56LL))(v17, a1 + 48) >= 0 )
    {
      v18 = 0LL;
      v10 = v17;
      v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 64LL);
      sub_180018090(&v18);
      if ( v11(v10, 0LL, &v18) >= 0 )
      {
        v16 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 48LL))(v18, 0x2000LL, &v16) >= 0
          && (v16 & 0x2000) != 0
          && (v15 = v18, sub_18001C714(&v15), (int)sub_1803621B8(a1 - 8, &v15) >= 0) )
        {
          v15 = 0LL;
          KeyInfo = EfsClientGetKeyInfo(a1 + 96, 2LL, &v15);
          v5 = KeyInfo;
          if ( KeyInfo > 0 )
            v5 = (unsigned __int16)KeyInfo | 0x80070000;
          if ( v5 >= 0 )
          {
            v13 = v15;
            if ( (unsigned int)(**(_DWORD **)(v15 + 8) - 5) > 1 )
            {
              *(_BYTE *)(a1 + 81) = 1;
              IUnknown_Set((IUnknown **)(a1 + 88), a3);
              v5 = 0;
              v13 = v15;
            }
            EfsClientFreeKeyInfo(v13);
          }
        }
        else
        {
          v14 = sub_180362000(a1 - 8, &v17);
          *(_BYTE *)(a1 + 81) = v14;
          if ( v14 )
          {
            IUnknown_Set((IUnknown **)(a1 + 88), a3);
            v5 = 0;
          }
        }
      }
      sub_180018090(&v18);
    }
    *(_BYTE *)(a1 + 80) = 1;
    sub_180018090(&v17);
  }
  return (unsigned int)v5;
}
