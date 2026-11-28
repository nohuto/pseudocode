/*
 * XREFs of sub_1803214C0 @ 0x1803214C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E334 @ 0x18020E334 (sub_18020E334.c)
 *     sub_18032221C @ 0x18032221C (sub_18032221C.c)
 *     sub_1803223D0 @ 0x1803223D0 (sub_1803223D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803214C0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // ecx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v12[20]; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+44h] [rbp-Ch]

  *a4 = 16;
  v6 = *(_DWORD *)(a1 + 64);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_18061FC08, &ppvOut) >= 0
        && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
      {
        v10 = 0LL;
        v7 = sub_1803223D0(*(_QWORD *)(a1 - 8), v8, &v10);
        if ( v7 >= 0 && ((unsigned int)sub_18020E334(v10) != 0 ? 1 : -1) == *(_DWORD *)(a1 + 68) )
          *a4 |= 8u;
        sub_1800056F0(&v10);
      }
      else
      {
        *a4 |= 1u;
        v7 = 0;
      }
      sub_1800056F0((__int64 *)&ppvOut);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    v7 = sub_18032221C(*(_QWORD *)(a1 - 8), &v10, v12);
    if ( v7 >= 0 && (_DWORD)v10 )
    {
      if ( v13 == *(_DWORD *)(a1 + 68) )
        *a4 |= 8u;
    }
    else
    {
      *a4 |= 1u;
    }
  }
  return (unsigned int)v7;
}
