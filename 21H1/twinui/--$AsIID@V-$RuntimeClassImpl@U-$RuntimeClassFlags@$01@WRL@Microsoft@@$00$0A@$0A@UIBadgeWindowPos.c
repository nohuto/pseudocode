/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@123@ABU_GUID@@PAPAX@Z @ 0x1023F05E
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowPositionCache@@@Z @ 0x1023F0C8 (--$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Micr.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1023FDC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1023FDC0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v4; // edi
  _DWORD *v5; // ecx

  v4 = 0;
  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  else
  {
    if ( !InlineIsEqualGUID(v5, &_GUID_6aabce8f_833f_45eb_9899_9319e844b69e) )
      return -2147467262;
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return v4;
  }
}
