/*
 * XREFs of sub_180567298 @ 0x180567298
 * Callers:
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     sub_1805678F4 @ 0x1805678F4 (sub_1805678F4.c)
 *     sub_18056A7E0 @ 0x18056A7E0 (sub_18056A7E0.c)
 *     sub_1805778A0 @ 0x1805778A0 (sub_1805778A0.c)
 * Callees:
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805679BC @ 0x1805679BC (sub_1805679BC.c)
 *     sub_180567A98 @ 0x180567A98 (sub_180567A98.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 */

__int64 __fastcall sub_180567298(__int64 a1)
{
  int v1; // eax
  HRESULT v3; // r14d
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // r15
  HMENU v9; // rcx
  HWND v10; // rax
  __int64 (__fastcall *v11)(void *, __int128 *, __int64 *); // rax
  __int64 v12; // rax
  __int128 v13; // [rsp+60h] [rbp-19h] BYREF
  __int64 v14; // [rsp+70h] [rbp-9h]
  __int128 v15; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+90h] [rbp+17h]
  __int64 v17; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 *v18; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+2Fh] BYREF
  void *ppvObject; // [rsp+B0h] [rbp+37h] BYREF

  v1 = *(_DWORD *)(a1 + 128);
  v3 = -2147467259;
  if ( (v1 & 1) != 0 )
    return 0LL;
  v5 = v1 | 1;
  *(_DWORD *)(a1 + 128) = v5;
  v6 = ((v5 >> 1) & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 || v7 == 2 )
    {
      v8 = (_QWORD *)(a1 + 88);
      v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 96))(
             *(_QWORD *)(a1 + 96),
             &unk_180632850,
             a1 + 88);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 24LL))(*v8, a1 + 80);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 32LL))(*v8, a1 + 72);
        if ( !*(_QWORD *)(a1 + 80) || !*(_QWORD *)(a1 + 72) )
          v3 = -2147467259;
        if ( v3 >= 0 && (*(_DWORD *)(a1 + 128) & 0xE) == 8 )
        {
          sub_180567A98(a1, 0LL, *(unsigned int *)(a1 + 112), &v13);
          if ( (int)sub_1805679BC(a1, &v13, a1 + 104, a1 + 116) >= 0 )
            *(_DWORD *)(a1 + 124) = sub_180569B90(
                                      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL),
                                      *(unsigned int *)(a1 + 116));
        }
      }
    }
  }
  else
  {
    v9 = *(HMENU *)(a1 + 56);
    if ( v9 )
    {
      v10 = sub_1800191C8(L"static", L"MenuWindow", 0x80000000, 0, 0, 0, 0, 0LL, v9, hInstance, 0LL);
      *(_QWORD *)(a1 + 48) = v10;
      if ( v10 )
      {
        v3 = CreateStdAccessibleObject(v10, -3, &stru_18062AAA0, &ppvObject);
        if ( v3 >= 0 )
        {
          v14 = v16;
          LOWORD(v15) = 3;
          DWORD2(v15) = *(unsigned __int16 *)(a1 + 64) + 1;
          v11 = *(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppvObject + 72LL);
          v13 = v15;
          v3 = v11(ppvObject, &v13, &v19);
          if ( !v3 )
          {
            v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 **))v19)(v19, &stru_18062AAA0, &v18);
            if ( !v3 )
            {
              DWORD2(v15) = 1;
              v12 = *v18;
              v13 = v15;
              v14 = v16;
              v3 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v12 + 72))(v18, &v13, &v17);
              if ( !v3 )
              {
                v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v17)(v17, &stru_18062AAA0, a1 + 40);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
              (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
        }
      }
    }
  }
  return (unsigned int)v3;
}
