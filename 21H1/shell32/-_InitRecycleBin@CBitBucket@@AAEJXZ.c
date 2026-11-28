/*
 * XREFs of ?_InitRecycleBin@CBitBucket@@AAEJXZ @ 0x698FA3B2
 * Callers:
 *     ?CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698FA2F4 (-CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CBitBucket::_InitRecycleBin(void **this)
{
  HRESULT Instance; // edi
  _DWORD *v2; // esi

  Instance = 0;
  v2 = this + 21;
  if ( !this[21] )
  {
    Instance = SHCoCreateInstance(
                 0,
                 &CLSID_RecycleBinManager,
                 0,
                 &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                 this + 21);
    if ( Instance >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v2 + 84))(*(_DWORD *)(*(_DWORD *)*v2 + 84), *v2);
  }
  return Instance;
}
