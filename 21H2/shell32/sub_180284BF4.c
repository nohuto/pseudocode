/*
 * XREFs of sub_180284BF4 @ 0x180284BF4
 * Callers:
 *     sub_18027F6B0 @ 0x18027F6B0 (sub_18027F6B0.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272314 @ 0x180272314 (sub_180272314.c)
 *     sub_180272444 @ 0x180272444 (sub_180272444.c)
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 *     sub_18027EF9C @ 0x18027EF9C (sub_18027EF9C.c)
 *     sub_1803D2250 @ 0x1803D2250 (sub_1803D2250.c)
 *     sub_18053AD64 @ 0x18053AD64 (sub_18053AD64.c)
 */

__int64 __fastcall sub_180284BF4(__int64 a1, void **ppv)
{
  __int64 v4; // rdx
  int StringW; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  _OWORD *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+28h] [rbp-D8h]
  int v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v18; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v19; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v23[264]; // [rsp+110h] [rbp+10h] BYREF

  *ppv = 0LL;
  StringW = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &v20);
  if ( StringW >= 0 )
  {
    sub_1803D2250(v23, v4, v20);
    StringW = (*(__int64 (__fastcall **)(__int64, LPVOID *, int *))(*(_QWORD *)a1 + 40LL))(a1, &v19, &v21);
    if ( StringW >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *((_WORD *)v19 + v6) );
      v7 = (unsigned int)(v6 + 13);
      StringW = sub_180048650((__int64)v19, 1u, v7, &v18);
      if ( StringW >= 0 )
      {
        v14 = v21;
        StringW = sub_180093F10((char *)v18, (unsigned int)v7, (const char *)L"%s,-%u", v19);
        if ( StringW >= 0 )
        {
          StringW = LoadStringW(hInstance, 0x1504u, Buffer, 80);
          if ( StringW >= 0 )
          {
            StringW = sub_180048650(v8, 1u, 0x104uLL, &pv);
            if ( StringW >= 0 )
            {
              StringW = sub_180093F10((char *)pv, 260LL, (const char *)Buffer, v23);
              if ( StringW >= 0 )
              {
                StringW = sub_180272314(v23, (const WCHAR *)v18, (const WCHAR *)pv, (char ***)v16);
                if ( StringW >= 0 )
                {
                  v9 = *(_OWORD **)v16;
                  *(_QWORD *)(*(_QWORD *)v16 + 32LL) = &sub_180287430;
                  *v9 = xmmword_180624D90;
                  if ( (int)sub_18053AD64(a1, v16) < 0 )
                    v12 = sub_180272444(a1, (__int64)v9, v10, v11, v14, (__int64)ppv);
                  else
                    v12 = sub_18027EF9C(a1, (__int64)v9, v10, v11, v16[0], v15, ppv);
                  StringW = v12;
                  sub_180272814((__int64)v9);
                }
              }
              CoTaskMemFree(pv);
            }
          }
        }
        CoTaskMemFree(v18);
      }
      CoTaskMemFree(v19);
    }
    CoTaskMemFree(v20);
  }
  return (unsigned int)StringW;
}
