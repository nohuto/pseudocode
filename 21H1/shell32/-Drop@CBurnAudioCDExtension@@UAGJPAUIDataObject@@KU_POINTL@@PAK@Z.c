/*
 * XREFs of ?Drop@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A297F0
 * Callers:
 *     ?_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31C6B (-_MusicDlgProc@CBurnAudioCDExtension@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AAEJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIDataObject@@@Z @ 0x69A2E179 (-_DropOnHandler@CBurnAudioCDExtension@@AAEJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z @ 0x69A32025 (-_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z.c)
 */

int __stdcall CBurnAudioCDExtension::Drop(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // ecx
  int v6; // esi
  struct _GUID v8; // [esp+Ch] [ebp-14h] BYREF

  v6 = CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 12), a2, &v8);
  if ( v6 >= 0 )
    CBurnAudioCDExtension::_DropOnHandler(&v8, v5, a2);
  return v6;
}
