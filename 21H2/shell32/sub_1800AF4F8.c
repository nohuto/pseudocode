/*
 * XREFs of sub_1800AF4F8 @ 0x1800AF4F8
 * Callers:
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 *     sub_1800AF33C @ 0x1800AF33C (sub_1800AF33C.c)
 *     sub_1800B0D70 @ 0x1800B0D70 (sub_1800B0D70.c)
 *     sub_1803B0E60 @ 0x1803B0E60 (sub_1803B0E60.c)
 * Callees:
 *     sub_1800ABCD0 @ 0x1800ABCD0 (sub_1800ABCD0.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

__int64 __fastcall sub_1800AF4F8(char *a1, char *a2, unsigned __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  _WORD *v7; // rax
  _WORD *v8; // rbx
  void *v9; // rsi
  __int64 v11; // rax
  char *v12; // rdi
  size_t v13; // rdi
  DWORD LastError; // edi
  char v15; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a2 && a3 == -1LL )
  {
    sub_1801DDB74(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v5 = a3;
  if ( a2 )
  {
    v11 = 0x7FFFFFFFLL;
    v12 = a2;
    if ( a3 < 0x7FFFFFFF )
      v11 = a3;
    for ( ; v11; --v11 )
    {
      if ( !*(_WORD *)v12 )
        break;
      v12 += 2;
    }
    v5 = (v12 - a2) >> 1;
  }
  v6 = v5;
  if ( a3 != -1LL )
    v6 = a3;
  v7 = CoTaskMemAlloc(2 * v6 + 2);
  v8 = v7;
  if ( v7 )
  {
    if ( a2 )
    {
      v13 = v5;
      sub_1800ABCD0(v7, 2 * v6 + 2, a2, v13 * 2);
      v8[v13] = 0;
    }
    else
    {
      *v7 = 0;
    }
    v8[v6] = 0;
  }
  if ( a1 != &v15 )
  {
    v9 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v9);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v8;
    v8 = 0LL;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return *(_QWORD *)a1 == 0LL ? 0x8007000E : 0;
}
