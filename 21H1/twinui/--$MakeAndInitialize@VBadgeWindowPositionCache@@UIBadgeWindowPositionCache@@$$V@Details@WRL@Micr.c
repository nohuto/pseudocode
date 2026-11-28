/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@$$V@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowPositionCache@@@Z @ 0x1023F0C8
 * Callers:
 *     ?BadgeWindowPositionCache_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1023F94E (-BadgeWindowPositionCache_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4B90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPosi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@123@ABU_GUID@@PAPAX@Z @ 0x1023F05E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPos.c)
 *     ??0BadgeWindowPositionCache@@QAE@XZ @ 0x1023F781 (--0BadgeWindowPositionCache@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowPositionCache,IBadgeWindowPositionCache,>(
        _DWORD *this)
{
  BadgeWindowPositionCache *v2; // eax
  int v3; // esi
  BadgeWindowPositionCache *v4; // edi

  *this = 0;
  v2 = (BadgeWindowPositionCache *)operator new(0x4Cu);
  if ( !v2 )
    return -2147024882;
  v4 = BadgeWindowPositionCache::BadgeWindowPositionCache(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>>(
         (int)v4,
         &_GUID_6aabce8f_833f_45eb_9899_9319e844b69e,
         this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release((int)v4);
  return v3;
}
