/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1010C2D0
 * Callers:
 *     ?CreateInstance@CBandWorkArea@@SGJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x1010C23F (-CreateInstance@CBandWorkArea@@SGJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x1015D4F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1015D4F0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // esi
  int v4; // edi
  _DWORD *v6; // ecx
  _DWORD *v7; // ecx
  int v8; // ebx

  v3 = a1;
  v4 = 0;
  *a3 = 0;
  if ( *a2
    || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( !InlineIsEqualGUID(a2, &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      if ( InlineIsEqualGUID(v6, &_GUID_00000003_0000_0000_c000_000000000046) )
      {
        *a3 = a1;
        v8 = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(v7, &_GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92) )
        {
          v3 = a1 + 16;
          goto LABEL_11;
        }
        v8 = -2147467262;
        v3 = 0;
      }
      if ( v8 < 0 )
        return v8;
      goto LABEL_12;
    }
LABEL_11:
    *a3 = v3;
    v8 = 0;
LABEL_12:
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    return v8;
  }
  *a3 = a1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return v4;
}
