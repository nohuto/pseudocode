/*
 * XREFs of ?s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z @ 0x100FB9C4
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UAGJPAPAUIBandIDArray@@@Z @ 0x100FB940 (-GetBandDependencyArray@CBandWorkArea@@UAGJPAPAUIBandIDArray@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FBA40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDAr.c)
 *     ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x100FBAA7 (--$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCBandIDArray@@@12@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FBB30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@D.c)
 *     _DSA_Clone@4 @ 0x1010C5F0 (_DSA_Clone@4.c)
 */

int __fastcall CBandIDArray::s_CreateInstance(struct _DSA *a1, _DWORD *a2)
{
  int v3; // edi
  int v4; // esi
  HDSA v5; // eax
  void (__thiscall *v6)(_DWORD, int, GUID *, _DWORD *); // eax
  int (__stdcall *v7)(_DWORD); // ebx
  int v10; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  *a2 = 0;
  Microsoft::WRL::Details::Make<CBandIDArray,>(&v10);
  v4 = v10;
  if ( !v10 )
    return -2147024882;
  v5 = g_pfn_DSA_Clone(a1);
  *(_DWORD *)(v4 + 12) = v5;
  if ( v5 )
  {
    v6 = **(void (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v4;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::QueryInterface )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::QueryInterface(
        v4,
        &_GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
        a2);
    else
      v6(v6, v4, &_GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e, a2);
  }
  else
  {
    v3 = -2147024882;
  }
  v7 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v4 + 8);
  if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release(v4);
  else
    ((void (__thiscall *)(_DWORD, int))v7)(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
