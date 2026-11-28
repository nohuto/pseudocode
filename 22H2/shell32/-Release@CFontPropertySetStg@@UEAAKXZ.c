/*
 * XREFs of ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801024C0
 * Callers:
 *     ?Release@CFontPropertyStg@@UEAAKXZ @ 0x1800FF2B0 (-Release@CFontPropertyStg@@UEAAKXZ.c)
 *     CFontPropertySetStg_CreateInstance @ 0x1801023E0 (CFontPropertySetStg_CreateInstance.c)
 *     ?Release@CFontPropertySetStg@@W7EAAKXZ @ 0x180158D70 (-Release@CFontPropertySetStg@@W7EAAKXZ.c)
 *     ?Release@CFontPropertySetStg@@WBA@EAAKXZ @ 0x180158D80 (-Release@CFontPropertySetStg@@WBA@EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??_GCFontPropertySetStg@@AEAAPEAXI@Z @ 0x18010251C (--_GCFontPropertySetStg@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Release(CFontPropertySetStg *this, unsigned int a2)
{
  unsigned __int32 v3; // ebx
  __int64 *v5; // rcx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( v3 == *((_DWORD *)this + 7) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v5 = (__int64 *)((char *)this + 40);
    if ( *v5 )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 7);
      SafeRelease<IUpdatableItemSet>(v5);
    }
    v3 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
    CFontPropertySetStg::`scalar deleting destructor'(this, a2);
  }
  return v3;
}
