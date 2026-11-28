/*
 * XREFs of sub_18040FE28 @ 0x18040FE28
 * Callers:
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18040FE28(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v4; // r8
  int v5; // esi
  unsigned __int16 v6; // r8
  char *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  void *v13; // rbx
  void *v14; // rax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v19; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  LocalFree(0LL);
  if ( FormatMessageW(0x1300u, 0LL, *(_DWORD *)(a1 + 52), 0, (LPWSTR)&hMem, 0, 0LL)
    || sub_1800B4744() >= 0
    || (LocalFree(hMem),
        v5 = sub_180013534(
               hInstance,
               16874LL,
               v4,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
               lpBuffer,
               (char *)&hMem),
        v5 >= 0) )
  {
    v19 = 0LL;
    CoTaskMemFree(0LL);
    v5 = sub_180013534(
           hInstance,
           16873LL,
           v6,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
           lpBuffer,
           (char *)&v19);
    v7 = (char *)v19;
    if ( v5 >= 0 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)v19 + v9) );
      do
        ++v8;
      while ( *((_WORD *)hMem + v8) );
      v10 = v9 + v8;
      pv = 0LL;
      CoTaskMemFree(0LL);
      v5 = sub_180048650(v11, 1u, v10 + 9, &pv);
      if ( v5 < 0 )
      {
        v13 = pv;
      }
      else
      {
        v12 = v10 + 9;
        v13 = pv;
        v5 = sub_180093F10((char *)pv, v12, v7, *(unsigned int *)(a1 + 52), hMem);
        if ( v5 >= 0 )
        {
          v14 = v13;
          v13 = 0LL;
          pv = 0LL;
          *a2 = v14;
        }
      }
      CoTaskMemFree(v13);
    }
    CoTaskMemFree(v7);
  }
  LocalFree(hMem);
  return (unsigned int)v5;
}
