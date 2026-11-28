/*
 * XREFs of ?Destroy@CMultiComplete@@UAGJXZ @ 0x69C3D3D0
 * Callers:
 *     ??1CMultiComplete@@AAE@XZ @ 0x69C3CF0C (--1CMultiComplete@@AAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     ?Stop@CJobInfo@@QAEXXZ @ 0x69C3DEE6 (-Stop@CJobInfo@@QAEXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AAEXXZ @ 0x69C3E632 (-_HidePopup@CMultiComplete@@AAEXXZ.c)
 */

int __stdcall CMultiComplete::Destroy(CMultiComplete *this)
{
  int v1; // ecx
  LRESULT (__stdcall *v3)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR); // [esp+0h] [ebp-8h]
  UINT_PTR _4; // [esp+4h] [ebp-4h]

  SafeDestroyWindow((HWND *)this + 3);
  if ( *((_DWORD *)this + 5) )
    RemoveWindowSubclass(0, v3, _4);
  CJobInfo::Stop((CMultiComplete *)((char *)this + 44));
  CJobInfo::Stop((CMultiComplete *)((char *)this + 60));
  if ( *((_DWORD *)this + 26) )
  {
    DSA_Destroy(*((HDSA *)this + 26));
    *((_DWORD *)this + 26) = 0;
  }
  if ( *((_DWORD *)this + 24) )
  {
    DSA_Destroy(*((HDSA *)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  if ( *((_DWORD *)this + 23) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 23), s_DSACandidateDestroyCB, 0);
    *((_DWORD *)this + 23) = 0;
  }
  CMultiComplete::_HidePopup(this);
  *((_DWORD *)this + 7) = 0;
  v1 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return 0;
}
