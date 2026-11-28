/*
 * XREFs of sub_180346F50 @ 0x180346F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803472F0 @ 0x1803472F0 (sub_1803472F0.c)
 *     sub_180347AA4 @ 0x180347AA4 (sub_180347AA4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180346F50(__int64 a1, HMENU a2, UINT a3, unsigned int a4, __int64 a5, unsigned int a6)
{
  UINT_PTR v6; // r12
  int v11; // eax
  unsigned int v12; // edi
  bool v13; // r15
  char v14; // di
  int MenuPosFromID; // eax
  UINT v16; // edx
  char v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v6 = a4;
  v18 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 24) + 48LL))(
         *(_QWORD *)(a1 + 24),
         67584LL,
         &v18) >= 0
    && (v18 & 0x10800) == 0x10800 )
  {
    return 2147946750LL;
  }
  v20 = 0LL;
  v17[0] = 1;
  sub_18001757C(&v20);
  v11 = sub_1803472F0(a1 - 16, 0LL, &v20, v17);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v20 + 48LL))(v20, 0x20000000LL, v22) == 0;
    if ( (unsigned int)sub_180347AA4(a1 - 16, a6) )
    {
      v14 = v17[0];
      if ( !v17[0] )
      {
        ppvOut = 0LL;
        sub_18001757C((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18061FB18, &stru_180634160, &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _BYTE *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v23, &v21) >= 0 )
        {
          MenuPosFromID = GetMenuPosFromID(a2, v21 - 1);
          if ( MenuPosFromID != -1 )
            a3 = MenuPosFromID;
        }
        sub_18001757C((__int64 *)&ppvOut);
      }
      LoadStringW(hInstance, v13 ? 1040 : 1033, Buffer, 128);
      if ( !v14 )
      {
        v16 = a3++;
        InsertMenuW(a2, v16, 0xC00u, 0LL, 0LL);
      }
      InsertMenuW(a2, a3, 0x400u, v6, Buffer);
    }
    v12 = 1;
  }
  else
  {
    sub_1800D1940((int)retaddr, 255, (int)"shell\\shell32\\opencontainingmenu.cpp", v11);
  }
  sub_18001757C(&v20);
  return v12;
}
