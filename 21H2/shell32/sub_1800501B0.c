/*
 * XREFs of sub_1800501B0 @ 0x1800501B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005038C @ 0x18005038C (sub_18005038C.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800501B0(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // r8d
  int v6; // r9d
  int v7; // eax
  int v8; // ebx
  const WCHAR **v9; // r14
  void *v10; // rcx
  const WCHAR *v11; // rsi
  _QWORD *v12; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  void *v16; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v20[3]; // [rsp+58h] [rbp-11h] BYREF
  int v21; // [rsp+70h] [rbp+7h]
  __int64 v22; // [rsp+78h] [rbp+Fh]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19[1] = a1;
  v20[0] = 0LL;
  v19[0] = &off_1805B48C0;
  v20[2] = 0LL;
  v20[1] = v19;
  v21 = 0;
  v22 = 0LL;
  sub_180089370(v20);
  LOBYTE(v4) = 1;
  v7 = sub_18009A630(a1, v4, v5, v6, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = 34LL;
LABEL_35:
    v15 = (unsigned int)v7;
    goto LABEL_36;
  }
  sub_180098770(&v16, 0LL, 64000LL);
  v9 = (const WCHAR **)(a1 + 128);
  if ( (void **)(a1 + 128) == &v16 )
  {
    v10 = v16;
  }
  else
  {
    sub_1800AF488(a1 + 128, v16);
    v10 = 0LL;
  }
  if ( v10 )
    CoTaskMemFree(v10);
  v11 = *v9;
  if ( !*v9 )
  {
LABEL_14:
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, const WCHAR *))(a1 + 16))(a1 + 16, a2, v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      v14 = 56LL;
    }
    else
    {
      if ( !a2 && v11 )
        OutputDebugStringW(v11);
      if ( *(_BYTE *)(a1 + 122) )
        sub_1800AF488(a1 + 128, 0LL);
      v7 = sub_18005038C(a1);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v8 = 0;
        goto LABEL_20;
      }
      v14 = 71LL;
    }
    goto LABEL_35;
  }
  if ( !*(_BYTE *)(a1 + 120) )
  {
    v8 = sub_180093F10(*v9, 64000LL, L"Current Desktop: <none>\r\n");
    if ( v8 == -2147024774 )
      v8 = 0;
    if ( v8 < 0 )
    {
      v15 = (unsigned int)v8;
      v14 = 52LL;
      goto LABEL_36;
    }
    goto LABEL_14;
  }
  v7 = sub_1800B0978(a1 + 16, *(_QWORD *)(a1 + 112), &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = 45LL;
    goto LABEL_35;
  }
  v12 = (_QWORD *)sub_1800AFCB0(v17, &pv);
  v8 = sub_180093F10(v11, 64000LL, L"Current Desktop: %s\r\n", *v12);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 >= 0 )
    goto LABEL_14;
  v15 = (unsigned int)v8;
  v14 = 47LL;
LABEL_36:
  sub_1800D1940(retaddr, v14, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp", v15);
LABEL_20:
  if ( v21 )
    sub_18009A814(v20);
  return (unsigned int)v8;
}
