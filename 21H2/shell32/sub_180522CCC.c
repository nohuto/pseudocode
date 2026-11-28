/*
 * XREFs of sub_180522CCC @ 0x180522CCC
 * Callers:
 *     sub_180511F50 @ 0x180511F50 (sub_180511F50.c)
 *     sub_180513860 @ 0x180513860 (sub_180513860.c)
 *     sub_180513E30 @ 0x180513E30 (sub_180513E30.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180520A98 @ 0x180520A98 (sub_180520A98.c)
 *     sub_180522274 @ 0x180522274 (sub_180522274.c)
 *     sub_1805223B0 @ 0x1805223B0 (sub_1805223B0.c)
 *     sub_180522698 @ 0x180522698 (sub_180522698.c)
 *     sub_1805227D4 @ 0x1805227D4 (sub_1805227D4.c)
 */

__int64 __fastcall sub_180522CCC(__int64 a1, __int64 a2, IUnknown *a3, _QWORD *a4)
{
  int v8; // ebx
  void *v9; // rax
  __int64 v10; // rbx
  char **v11; // rdi
  const WCHAR *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF

  v8 = sub_180520A98(a3, &pszPath);
  if ( v8 >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v9 = sub_1800B8AC0(0x160uLL);
    v10 = (__int64)v9;
    if ( v9 )
    {
      memset(v9, 0, 0x160uLL);
      v11 = (char **)sub_180522274(v10);
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      v8 = -2147024882;
LABEL_18:
      CoTaskMemFree(pszPath);
      return (unsigned int)v8;
    }
    v12 = pszPath;
    v8 = sub_1805227D4((__int64)v11, a1, a2, a3);
    if ( v8 >= 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v12[v15] );
      v8 = sub_180086AE0(v14, v13, v12, v15, v17, v11 + 1);
    }
    if ( v8 >= 0 )
    {
      if ( a4 )
        sub_180522698((__int64)v11, a4);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)sub_180522B90, v11, 0x28u, 0LL) )
      {
        v8 = 0;
        goto LABEL_18;
      }
      v8 = sub_1800B4744();
      if ( v8 >= 0 )
        goto LABEL_18;
    }
    sub_1805223B0(v11);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
