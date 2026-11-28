/*
 * XREFs of ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101133EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicabilityCacheMonitor@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10113320 (-CreateInstance@-$SimpleClassFactory@VCApplicabilityCacheMonitor@@$0A@@WRL@Microsoft@@UAGJPAUIUn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@123@ABU_GUID@@PAPAX@Z @ 0x10113397 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Deta.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ @ 0x1011344D (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CApplicabilityCacheMonitor,IUnknown,>(_DWORD *this)
{
  CApplicabilityCacheMonitor *v2; // eax
  CApplicabilityCacheMonitor *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (CApplicabilityCacheMonitor *)operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v2);
  *(_DWORD *)v3 = &CApplicabilityCacheMonitor::`vftable';
  *((_DWORD *)v3 + 3) = 0;
  *((_DWORD *)v3 + 4) = 0;
  v4 = CApplicabilityCacheMonitor::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>>(
           (int)v3,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((int)v3);
  return v4;
}
