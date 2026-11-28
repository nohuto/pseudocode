/*
 * XREFs of sub_1800087D0 @ 0x1800087D0
 * Callers:
 *     sub_18000A11C @ 0x18000A11C (sub_18000A11C.c)
 * Callees:
 *     sub_18000872C @ 0x18000872C (sub_18000872C.c)
 *     sub_18000A334 @ 0x18000A334 (sub_18000A334.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_1800087D0(__int64 a1, const ITEMIDLIST *a2)
{
  int v4; // ebx
  void *v5; // rdi
  DWORD v6; // eax
  signed int LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  sub_180018090(&ppv);
  v4 = SHCreateItemFromIDList(a2, &riid, &ppv);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    sub_18001757C(&v9);
    v12 = 0LL;
    v11[0] = ppv;
    v4 = sub_18000A334(&v9, v11, &v12);
    if ( v4 >= 0 )
    {
      v5 = *(void **)(a1 + 176);
      v4 = -2147023436;
      v6 = WaitForSingleObjectEx(v5, 0x1F4u, 0);
      v11[1] = v5;
      LODWORD(v11[0]) = v6;
      if ( (unsigned __int8)sub_18000AFE0(v11) )
      {
        v4 = sub_18000872C((_QWORD *)(a1 + 96), &v9);
        if ( !ReleaseMutex(v5) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          sub_180202B44((unsigned int)LastError);
          __debugbreak();
        }
      }
    }
    sub_18001757C(&v9);
  }
  sub_180018090(&ppv);
  return (unsigned int)v4;
}
