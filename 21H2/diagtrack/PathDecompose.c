/*
 * XREFs of PathDecompose @ 0x1802510CC
 * Callers:
 *     CreateFileForWrite @ 0x18024FB1C (CreateFileForWrite.c)
 * Callees:
 *     _wcsicmp @ 0x180149B14 (_wcsicmp.c)
 *     free @ 0x180149B5C (free.c)
 *     StringDuplicate @ 0x1802507D4 (StringDuplicate.c)
 *     StringEquals @ 0x18025089C (StringEquals.c)
 *     StringFindChar @ 0x1802508D8 (StringFindChar.c)
 *     StringLength @ 0x18025098C (StringLength.c)
 *     LogErrorFxn @ 0x1802B272C (LogErrorFxn.c)
 */

__int64 PathDecompose(void *a1, wchar_t **a2, ...)
{
  wchar_t *v2; // r14
  void *v3; // r12
  int Char; // ebx
  int v5; // eax
  unsigned int v6; // r9d
  wchar_t *v7; // rdi
  unsigned int v8; // r13d
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  wchar_t *v15; // rsi
  unsigned int v16; // r9d
  wchar_t *v17; // r12
  wchar_t *v18; // rcx
  int v19; // eax
  wchar_t *v21; // [rsp+30h] [rbp-28h] BYREF
  void *v22; // [rsp+38h] [rbp-20h] BYREF
  void *Block; // [rsp+40h] [rbp-18h] BYREF
  void *v24; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+48h] BYREF
  wchar_t **v26; // [rsp+A8h] [rbp+50h]
  __int64 v27; // [rsp+B0h] [rbp+58h] BYREF
  va_list va; // [rsp+B0h] [rbp+58h]
  __int64 v29; // [rsp+B8h] [rbp+60h] BYREF
  va_list va1; // [rsp+B8h] [rbp+60h]
  va_list va2; // [rsp+C0h] [rbp+68h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v27 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  v26 = a2;
  Block = 0LL;
  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147024809;
  v5 = StringDuplicate(a1, &Block, (__int64 *)va1);
  v7 = (wchar_t *)Block;
  Char = v5;
  if ( v5 < 0 )
    goto LABEL_44;
  v8 = v29;
  StringFindChar((__int64)Block, 92, v29, v6, &v25, (__int64 *)va);
  v10 = 0;
  v11 = v25;
  if ( (_DWORD)v27 )
  {
    v15 = &v7[v25 + 1];
    v10 = v8 - v25 - 1;
    goto LABEL_19;
  }
  if ( !v7 )
  {
    v13 = 2147942487LL;
    goto LABEL_13;
  }
  v12 = StringLength((__int64)v7, &v25);
  if ( v12 < 0 || (v12 = StringLength((__int64)L":", (__int64 *)va1), v12 < 0) )
  {
    v13 = (unsigned int)v12;
LABEL_13:
    LogErrorFxn(v9, v13);
    goto LABEL_14;
  }
  if ( (unsigned int)v29 <= v25 && !wcsicmp(&v7[v25 - (unsigned int)v29], L":") )
  {
    v14 = 1;
    goto LABEL_15;
  }
LABEL_14:
  v10 = v8;
  v14 = 0;
LABEL_15:
  v15 = v7;
  if ( v14 )
    v15 = 0LL;
LABEL_19:
  if ( !v15 )
    goto LABEL_38;
  if ( (unsigned int)StringEquals(v15, (const wchar_t *)L".")
    || (unsigned int)StringEquals(v15, L"..")
    || (unsigned int)StringEquals(v15, word_1802F4BE8) )
  {
    v15 = 0LL;
  }
  if ( !v15 )
  {
LABEL_38:
    if ( (_DWORD)v11 && (unsigned int)v11 < v8 )
      v7[v11] = 0;
    v2 = v7;
    v7 = 0LL;
    goto LABEL_41;
  }
  Char = StringFindChar((__int64)v15, 46, v10, v16, &v25, (__int64 *)va1);
  if ( Char >= 0 )
  {
    if ( (_DWORD)v29 )
    {
      v17 = &v15[v25];
      Char = StringDuplicate(v17, &v22, 0LL);
      if ( Char < 0 )
      {
        v3 = v22;
        goto LABEL_44;
      }
      *v17 = 0;
      v3 = v22;
    }
    Char = StringDuplicate(v15, &v24, 0LL);
    if ( Char >= 0 )
    {
      if ( !(_DWORD)v27
        || ((_DWORD)v11 ? (v7[v11] = 0, v18 = v7) : (v18 = (wchar_t *)L"\\"),
            v19 = StringDuplicate(v18, &v21, 0LL),
            v2 = v21,
            Char = v19,
            v19 >= 0) )
      {
LABEL_41:
        if ( v26 )
        {
          *v26 = v2;
          v2 = 0LL;
        }
        Char = 0;
      }
    }
  }
LABEL_44:
  if ( v7 )
    free(v7);
  if ( v3 )
    free(v3);
  if ( v2 )
    free(v2);
  if ( v24 )
    free(v24);
  return (unsigned int)Char;
}
