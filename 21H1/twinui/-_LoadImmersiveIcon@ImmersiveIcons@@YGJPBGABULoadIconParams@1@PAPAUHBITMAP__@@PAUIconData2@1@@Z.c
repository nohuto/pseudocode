/*
 * XREFs of ?_LoadImmersiveIcon@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAPAUHBITMAP__@@PAUIconData2@1@@Z @ 0x103D2F50
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z @ 0x103D2515 (-LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6 (-CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 */

void *__userpurge ImmersiveIcons::_LoadImmersiveIcon@<eax>(
        HSTRING a1@<edx>,
        const WCHAR *a2@<ecx>,
        ImmersiveIcons *this,
        const unsigned __int16 *a4,
        const struct ImmersiveIcons::LoadIconParams *a5,
        HBITMAP *a6,
        struct ImmersiveIcons::IconData2 *a7)
{
  struct tagSIZE v9; // rcx
  void *IconData; // esi
  int v11; // edx
  size_t v13; // [esp-4h] [ebp-234h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-230h]
  const struct ImmersiveIcons::IconData2 *v15; // [esp+0h] [ebp-230h]
  const struct ImmersiveIcons::LoadIconParams *v16; // [esp+4h] [ebp-22Ch]
  const char *v17; // [esp+4h] [ebp-22Ch]
  struct ImmersiveIcons::IconData2 *v18; // [esp+8h] [ebp-228h]
  HBITMAP *v19; // [esp+8h] [ebp-228h]
  ULONG v20[135]; // [esp+10h] [ebp-220h] BYREF
  int retaddr; // [esp+234h] [ebp+4h]

  v9.cy = (LONG)this;
  LODWORD(v13) = 536;
  *(_DWORD *)this = 0;
  memset(v20, 0, v13);
  IconData = (void *)ImmersiveIcons::GetIconData(a1, a2, v20, v14, v16, v18);
  if ( (int)IconData < 0 )
  {
    v11 = 582;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      IconData,
      (unsigned int)v15,
      v17,
      (int)v19);
    return IconData;
  }
  IconData = (void *)ImmersiveIcons::CreateIconBitmap(
                       *((_BYTE *)a1 + 32),
                       *((_DWORD *)a1 + 6),
                       (const WCHAR *)v20,
                       v9,
                       *(struct tagSIZE *)a1,
                       *((struct tagSIZE *)a1 + 1),
                       *((_DWORD *)a1 + 4),
                       *((_DWORD *)a1 + 5),
                       v15,
                       (bool)v17,
                       v19);
  if ( (int)IconData < 0 )
  {
    v11 = 584;
    goto LABEL_3;
  }
  return 0;
}
