/*
 * XREFs of ?CreateInstance@CBandWorkArea@@SGJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x1010C23F
 * Callers:
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISettingsProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7EF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISet.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x1010C2D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_1010C2D0.c)
 *     ??0CBandWorkArea@@QAE@W4ZBID@@@Z @ 0x1010C377 (--0CBandWorkArea@@QAE@W4ZBID@@@Z.c)
 *     _DSA_Create@8 @ 0x1010C700 (_DSA_Create@8.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CBandWorkArea::CreateInstance(int a1, _DWORD *a2)
{
  int v3; // esi
  void *v5; // eax
  HDSA v6; // eax
  int Interface; // eax
  int v8; // edi
  unsigned int (__stdcall *v9)(int); // ebx

  v3 = 0;
  *a2 = 0;
  v5 = operator new(0x98u, (const struct std::nothrow_t *)std::nothrow);
  if ( v5
    && (v3 = CBandWorkArea::CBandWorkArea(v5, a1)) != 0
    && (v6 = DSA_Create(4, 1), (*(_DWORD *)(v3 + 32) = v6) != 0) )
  {
    if ( **(int (__stdcall ***)(_DWORD, _DWORD, _DWORD))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                    v3,
                    &_GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                    a2);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
                    a2);
    v8 = Interface;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v3 )
  {
    v9 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, int))v9)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v8;
}
