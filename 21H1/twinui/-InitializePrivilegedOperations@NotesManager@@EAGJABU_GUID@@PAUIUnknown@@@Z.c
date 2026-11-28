/*
 * XREFs of ?InitializePrivilegedOperations@NotesManager@@EAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011F060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall NotesManager::InitializePrivilegedOperations(
        NotesManager *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  _DWORD *v3; // edi
  int v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( IsEqualGUID(v6, savedregs) )
  {
    v3 = (_DWORD *)((char *)this + 192);
    v4 = *((_DWORD *)this + 48);
    if ( v4 )
    {
      *v3 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, _DWORD *))a3->QueryInterface)(
      a3->QueryInterface,
      a3,
      &_GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9,
      v3);
  }
  return 0;
}
