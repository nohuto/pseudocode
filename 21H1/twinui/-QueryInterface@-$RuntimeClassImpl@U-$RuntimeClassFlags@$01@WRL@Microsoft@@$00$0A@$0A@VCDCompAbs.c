/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100DD330
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x100DCFA0 (-CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtag.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015A440 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015A440.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WBHA@AGJABU_GUID@@PAPAX@Z @ 0x1015A450 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015A450.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WM@AGJABU_GUID@@PAPAX@Z @ 0x1015A460 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015A460.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDCompThumbnailChild@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1022CABB (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDCompThumbnailChild@@.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // edi
  int v4; // ecx
  int CanCastTo; // ebx
  _DWORD *v6; // ecx
  const GUID *v8; // [esp+0h] [ebp-10h]
  const GUID *v9; // [esp+0h] [ebp-10h]
  const GUID *v10; // [esp+4h] [ebp-Ch]
  const GUID *v11; // [esp+4h] [ebp-Ch]

  v3 = 0;
  *a3 = 0;
  if ( !*a2
    && a2[1] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return v3;
  }
  if ( InlineIsEqualGUID(v8, v10) )
  {
    *a3 = a1;
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, v11) )
    {
      *a3 = a1 + 12;
      CanCastTo = 0;
      goto LABEL_5;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::CanCastTo(
                  a1 + 16,
                  a2,
                  a3,
                  v4);
  }
  if ( CanCastTo == -2147467262 )
  {
    if ( InlineIsEqualGUID(v9, v11) )
    {
      v6 = a3;
      CanCastTo = 0;
      *a3 = a1 + 368;
      goto LABEL_7;
    }
    CanCastTo = -2147467262;
  }
LABEL_5:
  if ( CanCastTo >= 0 )
  {
    v6 = a3;
LABEL_7:
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v6 + 4))(*(_DWORD *)(*(_DWORD *)*v6 + 4), *v6);
  }
  return CanCastTo;
}
