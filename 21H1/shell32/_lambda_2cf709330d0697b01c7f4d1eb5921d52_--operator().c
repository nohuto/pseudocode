/*
 * XREFs of _lambda_2cf709330d0697b01c7f4d1eb5921d52_::operator() @ 0x69996B62
 * Callers:
 *     wistd::__function::__func__lambda_2cf709330d0697b01c7f4d1eb5921d52__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69996C30 (wistd--__function--__func__lambda_2cf709330d0697b01c7f4d1eb5921d52__long___stdcall(unsigned_shor.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_2cf709330d0697b01c7f4d1eb5921d52_::operator()(int this, char *pszPath, size_t cchPath)
{
  void *v4; // eax
  void *v5; // esi
  _DWORD *v7; // eax
  int v8; // esi
  unsigned int v9; // ecx
  size_t v10; // [esp-Ch] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-10h]
  unsigned int v12; // [esp+0h] [ebp-10h]
  unsigned int *v13; // [esp+4h] [ebp-Ch]
  unsigned int *v14; // [esp+4h] [ebp-Ch]
  unsigned __int16 v15[2]; // [esp+8h] [ebp-8h] BYREF
  unsigned __int16 v16[2]; // [esp+Ch] [ebp-4h] BYREF

  v4 = (void *)StringCchLengthW(v15, v11, v13);
  v5 = v4;
  if ( (int)v4 < 0 )
    goto LABEL_2;
  v7 = *(_DWORD **)(this + 4);
  v8 = 0;
  *(_DWORD *)v16 = 0;
  if ( *v7 )
  {
    v4 = (void *)StringCchLengthW(v16, v12, v14);
    v5 = v4;
    if ( (int)v4 < 0 )
    {
LABEL_2:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\base\\inc\\LongPathHelpers.h",
        v4,
        v12,
        (const char *)v14,
        *(int *)v15);
      return v5;
    }
    v8 = *(_DWORD *)v16;
  }
  v9 = v8 + *(_DWORD *)v15 + 10;
  *(_DWORD *)HIDWORD(cchPath) = v9;
  if ( (unsigned int)cchPath >= v9 )
  {
    v4 = (void *)StringCchCopyW(cchPath, pszPath, **(unsigned __int16 ***)this, v12, (const unsigned __int16 *)v14);
    v5 = v4;
    if ( (int)v4 < 0 )
      goto LABEL_2;
    HIDWORD(v10) = **(_DWORD **)(this + 4);
    LODWORD(v10) = cchPath;
    v4 = (void *)PathCchAppendEx((PWSTR)pszPath, v10, (PCWSTR)1, v12);
    v5 = v4;
    if ( (int)v4 < 0 )
      goto LABEL_2;
  }
  return 0;
}
