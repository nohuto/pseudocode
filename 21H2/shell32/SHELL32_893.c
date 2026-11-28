/*
 * XREFs of SHELL32_893 @ 0x1800B3100
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPropertyStoreForWindow @ 0x1800450C0 (SHGetPropertyStoreForWindow.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_893(HWND a1, void *a2, void *a3, void *a4, void *a5, int a6)
{
  unsigned int v6; // ebx
  HRESULT v7; // edi
  unsigned int v8; // r14d
  _QWORD *v9; // r15
  __int64 v10; // rsi
  void *v11; // rcx
  void *ppv; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  void *Src[5]; // [rsp+40h] [rbp-38h]

  v6 = 0;
  Src[1] = a3;
  Src[4] = a2;
  Src[0] = 0LL;
  Src[3] = a5;
  Src[2] = a4;
  v7 = SHGetPropertyStoreForWindow(a1, &stru_18061F1D8, &ppv);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = &off_1806FF7B8;
    v10 = 0LL;
    do
    {
      if ( v8 >= 5 )
        break;
      v11 = Src[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        v7 = sub_1800B38F4(v11);
      }
      else if ( (unsigned int)sub_1800B2248(*(__int64 *)((char *)&off_1806FF7B8 + v10 * 8), (__int64)&unk_1806206F0)
             && a6 )
      {
        v7 = 0;
        pvar.vt = 11;
        pvar.iVal = -1;
      }
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               *(_UNKNOWN **)((char *)&off_1806FF7B8 + v10 * 8),
               &pvar);
        PropVariantClear(&pvar);
      }
      ++v8;
      ++v10;
    }
    while ( v7 >= 0 );
    if ( v7 < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      do
      {
        (*(void (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
        ++v6;
        ++v9;
      }
      while ( v6 < 5 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
