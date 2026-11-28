/*
 * XREFs of ?_GetFileExtensionsQuery@SharingUI@@AAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1037F637
 * Callers:
 *     ?_ActivateStore@SharingUI@@AAEJXZ @ 0x1037E5A6 (-_ActivateStore@SharingUI@@AAEJXZ.c)
 * Callees:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge SharingUI::_GetFileExtensionsQuery@<eax>(int a1@<ecx>, unsigned int a2@<ebx>, _DWORD *a3)
{
  size_t *v3; // esi
  int v4; // edi
  const wchar_t *v5; // ebx
  void *v6; // eax
  unsigned int v8; // [esp-4h] [ebp-10h]
  const char *v9; // [esp+0h] [ebp-Ch]
  int v10; // [esp+4h] [ebp-8h]
  unsigned int v11; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v3 = *(size_t **)(a1 + 280);
  v4 = 0;
  v11 = (size_t *)((char *)v3 + 4 * *(_DWORD *)(a1 + 284)) >= v3 ? (unsigned int)(4 * *(_DWORD *)(a1 + 284)) >> 2 : 0;
  if ( v11 )
  {
    v8 = a2;
    do
    {
      v5 = *(const wchar_t **)v3;
      if ( CompareStringOrdinal(*(LPCWCH *)v3, -1, L"*", -1, 0) != 2 )
      {
        v6 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                       v5,
                       v3,
                       a3,
                       (unsigned int)L"%s%s,",
                       L"shareTargetFileType-",
                       v5);
        if ( (int)v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
            v6,
            v8,
            v9,
            v10);
      }
      v3 = (size_t *)((char *)v3 + 4);
      ++v4;
    }
    while ( v4 != v11 );
  }
  return 0;
}
