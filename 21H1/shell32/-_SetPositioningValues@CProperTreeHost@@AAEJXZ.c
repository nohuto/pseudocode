/*
 * XREFs of ?_SetPositioningValues@CProperTreeHost@@AAEJXZ @ 0x698C15A9
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171 (-CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?OnTabletModeChanged@CProperTreeHost@@UAGJXZ @ 0x69BF5D60 (-OnTabletModeChanged@CProperTreeHost@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x698EF503 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z @ 0x699A45EB (-ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CProperTreeHost::_SetPositioningValues(CProperTreeHost *this)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v4; // esi
  int (__thiscall ***v5)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v6)(_DWORD, _DWORD, GUID *, void **); // edi
  int v7; // edi
  signed int v8; // ecx
  int v10; // [esp-4h] [ebp-8Ch]
  TabletModeHelpers *v11; // [esp+0h] [ebp-88h]
  const char *v12; // [esp+4h] [ebp-84h]
  int v13; // [esp+8h] [ebp-80h]
  unsigned int v14[23]; // [esp+10h] [ebp-78h] BYREF
  unsigned int v15; // [esp+6Ch] [ebp-1Ch] BYREF
  void *v16; // [esp+70h] [ebp-18h] BYREF
  void *v17[4]; // [esp+74h] [ebp-14h] BYREF
  int v18; // [esp+84h] [ebp-4h]

  v16 = 0;
  v18 = 0;
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 64);
  v3 = **v2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v16);
  v4 = (void *)v3(v3, v2, &_GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v16);
  if ( (int)v4 >= 0
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v16 + 24))(
                       *(_DWORD *)(*(_DWORD *)v16 + 24),
                       v16,
                       8),
        (int)v4 >= 0) )
  {
    v17[0] = 0;
    LOBYTE(v18) = 1;
    v5 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 64);
    v6 = **v5;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
    v4 = (void *)v6(v6, v5, &_GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181, v17);
    if ( (int)v4 >= 0
      && (TabletModeHelpers::IsTabletMode(v11) || (unsigned __int8)TabletModeHelpers::ShouldApplyTouchImprovement()
        ? (v10 = 4)
        : (v10 = 3),
          (v7 = v10,
           v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 36))(
                          *(_DWORD *)(*(_DWORD *)v16 + 36),
                          v16,
                          v14),
           (int)v4 >= 0)
       && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v16 + 28))(
                          *(_DWORD *)(*(_DWORD *)v16 + 28),
                          v16,
                          &v15),
           (int)v4 >= 0)) )
    {
      v8 = abs32(v14[0]);
      if ( (int)(v15 * v7) < v8 )
        v7 = v8 / (int)v15 + 1;
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v17[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v17[0] + 12),
        v17[0],
        v7);
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v17[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v17[0] + 16),
        v17[0],
        8);
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v17[0] + 20))(
        *(_DWORD *)(*(_DWORD *)v17[0] + 20),
        v17[0],
        8);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
        v4,
        (unsigned int)v11,
        v12,
        v13);
    }
    LOBYTE(v18) = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      v4,
      (unsigned int)v11,
      v12,
      v13);
  }
  v18 = -1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v16);
  return v4;
}
