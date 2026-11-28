/*
 * XREFs of sub_180514080 @ 0x180514080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800279D0 @ 0x1800279D0 (sub_1800279D0.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180273B2C @ 0x180273B2C (sub_180273B2C.c)
 *     sub_1805147C0 @ 0x1805147C0 (sub_1805147C0.c)
 *     sub_1805149DC @ 0x1805149DC (sub_1805149DC.c)
 */

__int64 __fastcall sub_180514080(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int Instance; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h]
  _QWORD v11[12]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v12[16]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = a1 - 16;
  *(_QWORD *)(a1 + 16) = a2;
  Instance = sub_1800279D0((a1 - 8) & -(__int64)(a1 != 16), (_QWORD *)(a1 + 56));
  if ( Instance >= 0 )
  {
    v5 = (_QWORD *)(a1 + 48);
    Instance = CoCreateInstance(&stru_180677BE0, 0LL, 3u, &stru_180650940, (LPVOID *)(a1 + 48));
    if ( Instance >= 0 )
    {
      v9 = 0x1900000012CLL;
      sub_180273B2C(0LL, (int *)&v9);
      LODWORD(v10) = *(_DWORD *)(a1 + 24);
      HIDWORD(v10) = *(_DWORD *)(a1 + 36);
      memset(v12, 0, sizeof(v12));
      v6 = *v5;
      v12[14] = 8;
      v12[2] = 1;
      v12[3] = 1;
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64, __int64, const wchar_t *, __int64))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   *(_QWORD *)(a1 + 16),
                   v12,
                   v10,
                   v9,
                   L"Include in Library",
                   v2);
      if ( Instance >= 0 )
      {
        if ( (unsigned int)sub_1805147C0(v2) == 1 )
        {
          LoadStringW(hInstance, 0x8715u, Buffer, 260);
          memset(v11, 0, 0x58uLL);
          v7 = *v5;
          v11[3] = Buffer;
          LODWORD(v11[0]) = 1;
          Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v7 + 32LL))(
                       v7,
                       1LL,
                       1LL,
                       v11);
        }
        if ( Instance >= 0 )
        {
          Instance = sub_1805149DC(v2);
          if ( Instance >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 128LL))(*v5, 500LL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v5 + 120LL))(*v5, 1LL, 0xFFFFFFFFLL);
            return (unsigned int)Instance;
          }
        }
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 152LL))(*v5, 1LL);
      }
      sub_180034C40((__int64 *)(a1 + 48));
    }
  }
  return (unsigned int)Instance;
}
