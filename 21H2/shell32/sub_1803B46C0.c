/*
 * XREFs of sub_1803B46C0 @ 0x1803B46C0
 * Callers:
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

__int64 __fastcall sub_1803B46C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r9
  unsigned __int64 v5; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  HLOCAL v12; // rdi
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v4 = -1LL;
  *a3 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a1 + 2 * v5) );
  v8 = v5 + 5;
  if ( v5 + 5 < v5 )
    return (unsigned int)-2147024362;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  v9 = v4 + v8;
  if ( v4 + v8 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = sub_180055704(v8, a2, 0, v4 + v8, 1LL, (__int64 *)&hMem);
    if ( v10 >= 0 )
    {
      v11 = v9;
      v12 = hMem;
      v10 = sub_180093F10((char *)hMem, v11, (const char *)L"%s\\%s", a2, a1);
      if ( v10 >= 0 )
      {
        *a3 = v12;
        v12 = 0LL;
      }
      LocalFree(v12);
    }
  }
  return (unsigned int)v10;
}
