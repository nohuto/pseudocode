/*
 * XREFs of ?GetActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z @ 0x69C92F10
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB (-OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z.c)
 *     ??0CBackPropSheetPage@@QAE@XZ @ 0x69C92BA2 (--0CBackPropSheetPage@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CActiveDesktop_CreateInstance@12 @ 0x69C75B30 (_CActiveDesktop_CreateInstance@12.c)
 */

int __thiscall GetActiveDesktop(_DWORD *this)
{
  int v2; // edi
  void *v4; // [esp+Ch] [ebp-214h] BYREF
  int v5; // [esp+10h] [ebp-210h] BYREF
  unsigned int v6[130]; // [esp+14h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( *this )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*this + 4))(*(_DWORD *)(*(_DWORD *)*this + 4), *this);
  }
  else
  {
    v2 = CActiveDesktop_CreateInstance(0, &_GUID_52502ee0_ec80_11d0_89ab_00c04fc2972d, &v4);
    if ( v2 >= 0 )
    {
      v5 = 260;
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *, int))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             v6,
             &v5,
             10) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v4 + 20))(
          *(_DWORD *)(*(_DWORD *)v4 + 20),
          v4,
          v6,
          4);
      v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v4)(
             **(_DWORD **)v4,
             v4,
             &_GUID_f490eb00_1240_11d1_9888_006097deacf9,
             this);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return v2;
}
