/*
 * XREFs of ?_GetDataFormatsQuery@SharingUI@@AAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1037F3FB
 * Callers:
 *     ?_ActivateStore@SharingUI@@AAEJXZ @ 0x1037E5A6 (-_ActivateStore@SharingUI@@AAEJXZ.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall SharingUI::_GetDataFormatsQuery(_DWORD *this, _DWORD *a2)
{
  size_t *v2; // esi
  const wchar_t *v3; // edi
  const wchar_t *v4; // ebx
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v2 = (size_t *)this[66];
  v3 = 0;
  v4 = (size_t *)((char *)v2 + 4 * this[67]) >= v2 ? (const wchar_t *)((unsigned int)(4 * this[67]) >> 2) : 0;
  if ( v4 )
  {
    do
    {
      v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                     v4,
                     v2,
                     a2,
                     (unsigned int)L"%s%s,",
                     L"shareTargetDataFormat-",
                     *(_DWORD *)v2);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
          v5,
          v7,
          v8,
          v9);
      v2 = (size_t *)((char *)v2 + 4);
      v3 = (const wchar_t *)((char *)v3 + 1);
    }
    while ( v3 != v4 );
  }
  return 0;
}
