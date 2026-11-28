/*
 * XREFs of sub_180357230 @ 0x180357230
 * Callers:
 *     sub_180354E7C @ 0x180354E7C (sub_180354E7C.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800A2EF0 @ 0x1800A2EF0 (sub_1800A2EF0.c)
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 */

__int64 __fastcall sub_180357230(__int64 a1, const WCHAR *a2)
{
  int v4; // r13d
  unsigned __int64 v5; // r15
  __int64 v6; // rcx
  int v7; // esi
  char *v8; // rdi
  int v9; // ebx
  char *v10; // rcx
  const WCHAR *v11; // r8
  char *v13; // [rsp+80h] [rbp+40h] BYREF
  char *v14; // [rsp+90h] [rbp+50h] BYREF
  __int64 v15; // [rsp+98h] [rbp+58h]

  v4 = lstrlenW(a2);
  v5 = v4 + lstrlenW(*(LPCWSTR *)(a1 + 584)) + 1;
  v7 = sub_180048650(v6, 1u, v5, &v13);
  if ( v7 >= 0 )
  {
    v8 = v13;
    v10 = v13;
    v11 = *(const WCHAR **)(a1 + 584);
    v15 = *(_QWORD *)(a1 + 592);
    v9 = v15;
    v14 = v13;
    v13 = (char *)v5;
    sub_1800A2EF0(v10, v5, v11, (int)v15, &v14, (unsigned __int64 *)&v13, 0);
    sub_180105504(v14, (unsigned __int64)v13, a2, &v14, (unsigned __int64 *)&v13, 0);
    sub_180092E30(v14, (__int64)v13, *(_QWORD *)(a1 + 584) + 2LL * SHIDWORD(v15));
    CoTaskMemFree(*(LPVOID *)(a1 + 584));
    *(_QWORD *)(a1 + 584) = v8;
    *(_DWORD *)(a1 + 592) = v9 + v4;
    *(_DWORD *)(a1 + 596) = v9 + v4;
  }
  return (unsigned int)v7;
}
