/*
 * XREFs of sub_1802CC57C @ 0x1802CC57C
 * Callers:
 *     SHEmptyRecycleBinW @ 0x1802CC8B0 (SHEmptyRecycleBinW.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 *     sub_1802CC3C4 @ 0x1802CC3C4 (sub_1802CC3C4.c)
 *     sub_18053E22C @ 0x18053E22C (sub_18053E22C.c)
 */

__int64 __fastcall sub_1802CC57C(void *a1, char a2, __int64 a3)
{
  int v6; // ebx
  int v7; // edi
  int v8; // esi
  unsigned int v9; // edi
  __int128 v10; // xmm0
  HCURSOR CursorW; // rax
  HCURSOR v12; // rsi
  __int64 v13; // r8
  __int64 v15; // [rsp+30h] [rbp-79h] BYREF
  __int64 v16; // [rsp+38h] [rbp-71h] BYREF
  void *ppv; // [rsp+40h] [rbp-69h] BYREF
  void *v18[14]; // [rsp+50h] [rbp-59h] BYREF
  int v19; // [rsp+C0h] [rbp+17h] BYREF
  int v20; // [rsp+C4h] [rbp+1Bh] BYREF
  _DWORD v21[2]; // [rsp+C8h] [rbp+1Fh] BYREF

  v6 = 0;
  v7 = SHCoCreateInstance_0(0LL, &stru_18061A9B8, 0LL, &stru_18061A9C8, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, void *, __int64 *))(*(_QWORD *)ppv + 160LL))(
           ppv,
           a3,
           &unk_1806342E0,
           &v16);
    if ( v7 >= 0 )
    {
      v8 = a2 & 1;
      if ( (a2 & 1) == 0 )
      {
        v9 = 0;
        if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 40LL))(v16, v21) >= 0 && !v21[1] )
          v9 = v21[0];
        memset(v18, 0, 0x68uLL);
        LODWORD(v18[0]) = 104;
        HIDWORD(v18[1]) = 5;
        v18[11] = a1;
        *(_OWORD *)((char *)&v18[2] + 4) = xmmword_180625070;
        if ( v9 == 1 )
        {
          if ( (int)sub_1802CC3C4(v16, &v18[6]) < 0 )
          {
            v9 = 0;
          }
          else
          {
            if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v18[6] + 48LL))(v18[6], 0x400000LL, &v19) < 0
              || (v19 & 0x400000) != 0 )
            {
              v10 = xmmword_180624F90;
            }
            else
            {
              v10 = xmmword_180624FA0;
            }
            *(_OWORD *)((char *)&v18[2] + 4) = v10;
          }
        }
        else
        {
          v9 &= -(v9 < 0x64);
        }
        HIDWORD(v18[5]) = v9;
        v7 = STORAGE_SHConfirmOperation(v18, &v20, &v15);
        if ( v7 >= 0 && (!v20 || (unsigned int)(v20 - 2) <= 1) )
          v8 = 1;
        sub_180034C18((__int64 *)&v18[6]);
      }
      if ( v8 )
      {
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v12 = SetCursor(CursorW);
        v7 = sub_18023732C((__int64)a1, 2 * (a2 & 2 | 0x2000088u), v13, (__int64)&v15);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 64LL))(v16, v15);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 168LL))(v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( (a2 & 4) == 0 )
          sub_18053E22C(L"EmptyRecycleBin");
        LOBYTE(v6) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv) != 0;
        sub_1800544C8(v6);
        SetCursor(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
