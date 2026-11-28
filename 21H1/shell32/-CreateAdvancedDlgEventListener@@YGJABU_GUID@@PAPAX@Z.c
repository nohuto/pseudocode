/*
 * XREFs of ?CreateAdvancedDlgEventListener@@YGJABU_GUID@@PAPAX@Z @ 0x69C9575C
 * Callers:
 *     ?AdvancedDlgInit@@YGHPAUHWND__@@J@Z @ 0x69C952B0 (-AdvancedDlgInit@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall CreateAdvancedDlgEventListener(int a1, _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD **v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = operator new(0x10u);
  v4 = (_DWORD **)v3;
  if ( v3 )
  {
    v3[1] = &CObjectWithSite::`vftable';
    v3[2] = 0;
    *v3 = &CAdvancedDlgEventListener::`vftable'{for `IRegTreeOptionsEventListener'};
    v3[1] = &CAdvancedDlgEventListener::`vftable'{for `CObjectWithSite'};
    v3[3] = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v4)(
           **v4,
           v4,
           &_GUID_fa3ebe33_2112_4d7d_b60f_937267f8ef9e,
           a2);
  else
    v5 = -2147024882;
  if ( v4 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  return v5;
}
