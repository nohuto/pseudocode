/*
 * XREFs of sub_1802DF66C @ 0x1802DF66C
 * Callers:
 *     sub_1802DD7A0 @ 0x1802DD7A0 (sub_1802DD7A0.c)
 *     sub_1802DDC60 @ 0x1802DDC60 (sub_1802DDC60.c)
 *     sub_1802DDC90 @ 0x1802DDC90 (sub_1802DDC90.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 *     sub_18029CA90 @ 0x18029CA90 (sub_18029CA90.c)
 *     sub_1802DDB14 @ 0x1802DDB14 (sub_1802DDB14.c)
 *     sub_1802DDECC @ 0x1802DDECC (sub_1802DDECC.c)
 *     sub_1802DEB40 @ 0x1802DEB40 (sub_1802DEB40.c)
 *     sub_1805391D0 @ 0x1805391D0 (sub_1805391D0.c)
 */

__int64 __fastcall sub_1802DF66C(__int64 a1)
{
  _QWORD *v1; // rsi
  int v3; // ebx
  IUnknown *v4; // rcx
  int v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) )
  {
    return 0;
  }
  else
  {
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = sub_1802DDECC((__int64)ppvOut, v1);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 24LL))(*v1, a1 + 28);
        if ( v3 >= 0
          || (v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, a1 + 28), v3 >= 0) )
        {
          if ( (int)SHELL32_851((__int128 *)(a1 + 28), (__int64)&stru_18061C5F8, (__int64)&v11) >= 0 )
          {
            v4 = (IUnknown *)ppvOut;
            *(_DWORD *)(a1 + 72) = 0;
            v5 = 0;
            if ( SHGetItemFromObject(v4, &riid, &ppv) >= 0 )
            {
              if ( (int)sub_1805391D0(ppv, &v12) >= 0 )
              {
                v6 = sub_18029CA90(v12);
                v7 = v12;
                *(_DWORD *)(a1 + 76) = v6;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              if ( (int)sub_1802DDB14((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv, &v13) >= 0 )
              {
                v5 = 1;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              if ( v5 )
                goto LABEL_17;
            }
            if ( !(unsigned int)sub_1802DEB40((IUnknown *)ppvOut, v11)
              || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 112LL))(v11, &v14) >= 0 && v14 == 1 )
            {
LABEL_17:
              *(_DWORD *)(a1 + 72) |= 1u;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v3;
}
