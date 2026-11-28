/*
 * XREFs of sub_18040C500 @ 0x18040C500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 *     sub_180411814 @ 0x180411814 (sub_180411814.c)
 *     sub_180544594 @ 0x180544594 (sub_180544594.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18040C500(__int64 a1, LPWSTR *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // esi
  unsigned __int16 v8; // r8
  WCHAR *v9; // rax
  void *v10; // rbx
  void *v12; // [rsp+20h] [rbp-39h]
  void *v13; // [rsp+30h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-21h] BYREF
  WCHAR v15[40]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 20) - 45LL;
  if ( *(_QWORD *)(a1 + 20) == 45LL )
    v5 = *(_QWORD *)(a1 + 28);
  if ( !v5 )
  {
    a3 = 0LL;
    return (unsigned int)sub_180411814(a1, a2, a3);
  }
  v6 = *(_QWORD *)(a1 + 20) - 46LL;
  if ( *(_QWORD *)(a1 + 20) == 46LL )
    v6 = *(_QWORD *)(a1 + 28);
  if ( !v6 )
  {
    LOBYTE(a3) = 1;
    return (unsigned int)sub_180411814(a1, a2, a3);
  }
  v13 = 0LL;
  CoTaskMemFree(0LL);
  v7 = sub_180013534(
         hInstance,
         *(unsigned int *)(a1 + 44),
         v8,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
         v12,
         (char *)&v13);
  if ( v7 < 0 )
  {
    v10 = v13;
  }
  else if ( *(_DWORD *)(a1 + 48) )
  {
    if ( (*(_BYTE *)(a1 + 48) & 0x20) != 0 )
    {
      sub_18001BF64(*(unsigned int *)(a1 + 56), v15, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      v10 = v13;
      v7 = ((__int64 (__fastcall *)(__int64, void *, _QWORD, _QWORD, HLOCAL *, WCHAR *, _DWORD))sub_180544594)(
             1280LL,
             v13,
             0LL,
             0LL,
             &hMem,
             v15,
             (_DWORD)v13);
      if ( v7 >= 0 )
        v7 = SHStrDupW((LPCWSTR)hMem, a2);
      LocalFree(hMem);
    }
    else
    {
      v10 = v13;
      v7 = sub_18040EB34(a1, v13, a2);
    }
  }
  else
  {
    v9 = (WCHAR *)v13;
    v10 = 0LL;
    v13 = 0LL;
    *a2 = v9;
  }
  CoTaskMemFree(v10);
  return (unsigned int)v7;
}
