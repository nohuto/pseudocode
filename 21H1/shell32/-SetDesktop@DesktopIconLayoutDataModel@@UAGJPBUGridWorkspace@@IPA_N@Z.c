/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z @ 0x6994C270
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F (-PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge DesktopIconLayoutDataModel::SetDesktop@<eax>(
        int a1@<ebp>,
        bool *a2@<edi>,
        const char *a3@<esi>,
        bool **this,
        const struct GridWorkspace *a5,
        struct DesktopDictionary *a6,
        bool *a7)
{
  unsigned __int16 *v7; // ecx
  void *v8; // eax
  int v9; // esi
  void *Desktop; // eax
  struct DesktopDictionary *v11; // edx
  bool **unique; // eax
  bool *v13; // ecx
  bool *v14; // eax
  HANDLE ProcessHeap; // eax
  unsigned int *v16; // eax
  HANDLE v17; // eax
  int v18; // edx
  bool *v19; // edi
  bool v20; // zf
  void *v21; // eax
  bool *v23; // [esp-5Ch] [ebp-68h]
  unsigned int *v24; // [esp-5Ch] [ebp-68h]
  unsigned int v25; // [esp-58h] [ebp-64h]
  const char *v27; // [esp-54h] [ebp-60h]
  int v28[5]; // [esp-50h] [ebp-5Ch] BYREF
  const struct GridWorkspace *v29; // [esp-30h] [ebp-3Ch]
  bool *v30; // [esp-2Ch] [ebp-38h] BYREF
  struct DesktopDictionary *v31; // [esp-28h] [ebp-34h]
  unsigned int *v32; // [esp-24h] [ebp-30h] BYREF
  _DWORD v33[2]; // [esp-20h] [ebp-2Ch] BYREF
  _DWORD v34[3]; // [esp-18h] [ebp-24h] BYREF
  int v35; // [esp-Ch] [ebp-18h]
  int v36; // [esp-8h] [ebp-14h]
  _DWORD v37[2]; // [esp+0h] [ebp-Ch] BYREF
  int v38; // [esp+8h] [ebp-4h] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v37[0] = a1;
  v37[1] = retaddr;
  v29 = a5;
  v32 = (unsigned int *)a7;
  v34[0] = 0;
  v34[2] = 0;
  v35 = 0;
  v36 = 0;
  v31 = a6;
  v33[0] = off_69804D6C;
  v33[1] = this;
  v34[1] = v33;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  if ( !a6 )
    goto LABEL_17;
  v8 = (void *)DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
                 (DesktopIconLayoutDataModel *)this,
                 (int)&v38,
                 (int)v37,
                 0,
                 v7,
                 (unsigned int)v7,
                 0);
  v9 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      v8,
      (unsigned int)a2,
      a3,
      v28[0]);
    goto LABEL_18;
  }
  Desktop = (void *)DesktopMatcher::FindOrCreateDesktop(
                      v31,
                      (const struct GridWorkspace *)&v30,
                      (unsigned int)(this + 15),
                      v32,
                      this[14],
                      a2,
                      (unsigned int)a3);
  v9 = (int)Desktop;
  if ( (int)Desktop < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      Desktop,
      v25,
      v27,
      v28[0]);
    goto LABEL_18;
  }
  v11 = v31;
  this[14] = v30;
  this[18] = 0;
  unique = (bool **)wil::make_unique_nothrow<GridWorkspace [0]>(&v32, v11);
  v13 = *unique;
  *unique = 0;
  v14 = this[17];
  this[17] = v13;
  if ( v14 )
  {
    v23 = v14;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v23);
  }
  v16 = v32;
  v32 = 0;
  if ( v16 )
  {
    v24 = v16;
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v24);
  }
  if ( !this[17] )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (void *)0x8007000E,
      v25,
      v27,
      v28[0]);
    goto LABEL_18;
  }
  v32 = (unsigned int *)v31;
  v18 = 0;
  do
  {
    qmemcpy(v28, (char *)v29 + v18, sizeof(v28));
    v19 = &this[17][v18];
    v18 += 20;
    v20 = v32 == (unsigned int *)1;
    v32 = (unsigned int *)((char *)v32 - 1);
    qmemcpy(v19, v28, 0x14u);
  }
  while ( !v20 );
  this[18] = (bool *)v31;
  v21 = (void *)DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)this);
  v9 = (int)v21;
  if ( (int)v21 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      v21,
      v25,
      v27,
      v28[0]);
  else
LABEL_17:
    v9 = 0;
LABEL_18:
  if ( v35 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  return v9;
}
