/*
 * XREFs of sub_180006F74 @ 0x180006F74
 * Callers:
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122DB0 @ 0x180122DB0 (sub_180122DB0.c)
 *     sub_180122E50 @ 0x180122E50 (sub_180122E50.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180006F74(__int64 a1, __int64 a2, STGMEDIUM *a3, _QWORD *a4)
{
  int v6; // edi
  LPVOID v7; // rax
  SIZE_T v8; // rax
  __int16 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+34h] [rbp-34h]
  int v14; // [rsp+38h] [rbp-30h]

  *a4 = 0LL;
  v11 = 0LL;
  v13 = -1;
  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  v10 = word_180701AF0;
  v12 = 1;
  v14 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 24LL))(a1, &v10);
  if ( v6 >= 0 )
  {
    v7 = GlobalLock(a3->hBitmap);
    *a4 = v7;
    if ( v7 )
    {
      if ( (unsigned __int8)sub_180122E50(&unk_180702E38) )
      {
        v8 = GlobalSize(a3->hBitmap);
        v6 = sub_180122DB0(*a4, v8);
        if ( v6 < 0 )
        {
          GlobalUnlock(a3->hBitmap);
          *a4 = 0LL;
          ReleaseStgMedium(a3);
        }
      }
    }
    else
    {
      ReleaseStgMedium(a3);
      return (unsigned int)sub_1800B4744();
    }
  }
  return (unsigned int)v6;
}
