/*
 * XREFs of ?AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z @ 0x10323060
 * Callers:
 *     ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x10325010 (-Load@CFilterCondition@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_Create@4 @ 0x10123DF0 (_DPA_Create@4.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondition@@PAH@Z @ 0x101D4609 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondit.c)
 */

int __stdcall CFilterCondition::AddObject(HDPA *this, struct IUnknown *a2)
{
  int appended; // edi
  HDPA v3; // eax
  int v4; // ecx
  void *p; // [esp+8h] [ebp-4h] BYREF

  appended = -2147024882;
  if ( this[11] || (v3 = DPA_Create(8), (this[11] = v3) != 0) )
  {
    appended = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
                 a2->QueryInterface,
                 a2,
                 &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 &p);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(this + 11, p, v4);
      if ( appended < 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
    }
  }
  return appended;
}
