/*
 * XREFs of ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1805A51D0
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180059F90 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z @ 0x18006EB40 (-Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x18006F350 (-Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x1800B62D0 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x1800B77A0 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x1800BDDE0 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FailValidation(char *a1, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v4 = StringCchCatW(a2, a3, a1);
  if ( v4 == -2147024774 )
    v4 = 0;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
