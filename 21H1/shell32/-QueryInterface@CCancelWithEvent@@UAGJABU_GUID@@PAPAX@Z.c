/*
 * XREFs of ?QueryInterface@CCancelWithEvent@@UAGJABU_GUID@@PAPAX@Z @ 0x69C63CE0
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z @ 0x69C63C3E (-CCancelWithEvent_CreateInstance@@YGJPAXABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CCancelWithEvent::QueryInterface(IUnknown *this, const struct _GUID *riid, void **ppv)
{
  HRESULT v3; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-20h]
  const struct _GUID *v6; // [esp+4h] [ebp-1Ch]
  LPUNKNOWN ppunkMarshal; // [esp+10h] [ebp-10h] BYREF
  QITAB pqit; // [esp+14h] [ebp-Ch] BYREF

  pqit.dwOffset = 0;
  pqit.piid = &_GUID_00000029_0000_0000_c000_000000000046;
  v3 = QISearch(this, &pqit, riid, ppv);
  if ( v3 < 0 )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      v3 = CoCreateFreeThreadedMarshaler(this, &ppunkMarshal);
      if ( v3 >= 0 )
      {
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, const struct _GUID *, void **))ppunkMarshal->QueryInterface)(
               ppunkMarshal->QueryInterface,
               ppunkMarshal,
               riid,
               ppv);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))ppunkMarshal->Release)(
          ppunkMarshal->Release,
          ppunkMarshal);
      }
    }
  }
  return v3;
}
