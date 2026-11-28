/*
 * XREFs of sub_18005CC1C @ 0x18005CC1C
 * Callers:
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AFCB0 @ 0x1800AFCB0 (sub_1800AFCB0.c)
 *     sub_1800B252C @ 0x1800B252C (sub_1800B252C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005CC1C(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  const wchar_t *v7; // rax
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-448h] BYREF
  _BYTE v13[512]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE v14[512]; // [rsp+240h] [rbp-238h] BYREF
  void *retaddr; // [rsp+478h] [rbp+0h]

  sub_1800AFCB0(a1, pv);
  v6 = sub_180093F10(v13, 256LL, L"    This Key: \"%s\"\r\n", pv[0]);
  if ( v6 == -2147024774 )
    v6 = 0;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 983LL;
  }
  else
  {
    v7 = L"<none>";
    if ( *(_QWORD *)(a1 + 24) )
      v7 = *(const wchar_t **)(a1 + 24);
    v6 = sub_180093F10(v14, 256LL, L"%s    LinkedKey: \"%s\"", v13, v7);
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v10 = (unsigned int)v6;
      v11 = 991LL;
    }
    else
    {
      v8 = sub_1800B252C(a1 + 24, a3, a2, v14);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v10 = (unsigned int)v8;
      v11 = 999LL;
    }
  }
  sub_1800D1940(retaddr, v11, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v10);
LABEL_11:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v6;
}
