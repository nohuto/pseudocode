/*
 * XREFs of _SerializeLinkToText@8 @ 0x69A86760
 * Callers:
 *     ?_SerializeLink@CPublishedItem@@AAEJPAUIShellLinkW@@@Z @ 0x69C50412 (-_SerializeLink@CPublishedItem@@AAEJPAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z @ 0x69A86269 (-BinaryToText@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PAUIStream@@KPAPAG@Z.c)
 */

HRESULT __fastcall SerializeLinkToText(_DWORD **a1, unsigned int *a2)
{
  HRESULT v2; // edi
  IStream *v3; // eax
  IStream *v4; // ebx
  int v5; // ecx
  unsigned int v7; // [esp+Ch] [ebp-18h] BYREF
  unsigned int *v8; // [esp+10h] [ebp-14h]
  void *v9; // [esp+14h] [ebp-10h] BYREF
  ULARGE_INTEGER pui; // [esp+18h] [ebp-Ch] BYREF

  v8 = a2;
  *a2 = 0;
  v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &v9);
  if ( v2 >= 0 )
  {
    v3 = SHCreateMemStream(0, 0);
    v4 = v3;
    if ( v3 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, IStream *, int))(*(_DWORD *)v9 + 24))(
             *(_DWORD *)(*(_DWORD *)v9 + 24),
             v9,
             v3,
             1);
      if ( v2 >= 0 )
      {
        v2 = IStream_Reset(v4);
        if ( v2 >= 0 )
        {
          v2 = IStream_Size(v4, &pui);
          if ( v2 >= 0 )
          {
            v2 = ULongLongToULong(pui.QuadPart, &v7);
            if ( v2 >= 0 )
              v2 = BinaryToText(v5, (int)v4, v7, v8);
          }
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v4->Release)(v4->Release, v4);
    }
    else
    {
      v2 = -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v2;
}
