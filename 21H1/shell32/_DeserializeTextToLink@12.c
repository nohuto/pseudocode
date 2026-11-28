/*
 * XREFs of _DeserializeTextToLink@12 @ 0x69A86608
 * Callers:
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F4FC (-_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z @ 0x69A46E8B (-TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z.c)
 */

int __thiscall DeserializeTextToLink(unsigned __int16 *this, _DWORD *a2)
{
  IStream *v3; // eax
  int v4; // ecx
  IStream *v5; // ebx
  int v6; // edi
  int v7; // eax
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = SHCreateMemStream(0, 0);
  v5 = v3;
  if ( !v3 )
    return -2147024882;
  v6 = TextToBinary(v4, this, v3);
  if ( v6 >= 0 )
  {
    v6 = SHCoCreateInstance(0, &CLSID_ShellLink, 0, &_GUID_00000109_0000_0000_c000_000000000046, &ppv);
    if ( v6 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             v5);
      v6 = v7;
      if ( v7 )
      {
        if ( v7 >= 0 )
          v6 = -2147467259;
      }
      else
      {
        v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_000214f9_0000_0000_c000_000000000046,
               a2);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v5->Release)(v5->Release, v5);
  return v6;
}
