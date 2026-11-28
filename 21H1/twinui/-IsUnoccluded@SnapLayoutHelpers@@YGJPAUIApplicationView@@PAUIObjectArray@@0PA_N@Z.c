/*
 * XREFs of ?IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z @ 0x1038C66C
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YGHPAUIApplicationView@@@Z @ 0x1038AED4 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YGHPAUIApplicationView@@@Z.c)
 *     ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YG_NABUCRect@Geometry@@0H@Z @ 0x1038C38E (-IntersectsWithErrorThreshold@SnapLayoutHelpers@@YG_NABUCRect@Geometry@@0H@Z.c)
 */

void *__userpurge SnapLayoutHelpers::IsUnoccluded@<eax>(
        int a1@<edx>,
        int **a2@<ecx>,
        int **this,
        struct IApplicationView *a4,
        struct IObjectArray *a5,
        struct IApplicationView *a6,
        bool *a7)
{
  int *v8; // eax
  int (__thiscall *v9)(_DWORD, int **, RECT *); // esi
  void *v10; // eax
  void *v11; // esi
  void *v13; // eax
  int v14; // edi
  bool v15; // bl
  bool v16; // zf
  void *v17; // eax
  void *v18; // eax
  SnapLayoutHelpers *v19; // eax
  const struct Geometry::CRect *v20; // [esp+0h] [ebp-50h]
  const char *v21; // [esp+4h] [ebp-4Ch]
  int v22; // [esp+8h] [ebp-48h]
  int v23; // [esp+14h] [ebp-3Ch] BYREF
  int **v24; // [esp+18h] [ebp-38h]
  int **v25; // [esp+1Ch] [ebp-34h]
  int v26; // [esp+20h] [ebp-30h]
  unsigned int v27; // [esp+24h] [ebp-2Ch] BYREF
  int **v28; // [esp+28h] [ebp-28h] BYREF
  RECT v29; // [esp+2Ch] [ebp-24h] BYREF
  RECT v30; // [esp+3Ch] [ebp-14h] BYREF
  void *retaddr; // [esp+54h] [ebp+4h]

  v24 = this;
  *(_BYTE *)a4 = 0;
  v8 = *a2;
  memset(&v29, 0, sizeof(v29));
  v9 = (int (__thiscall *)(_DWORD, int **, RECT *))v8[16];
  v25 = a2;
  v26 = a1;
  v10 = (void *)v9(v9, a2, &v29);
  v11 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      127,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v10,
      (unsigned int)v20,
      v21,
      v22);
    return v11;
  }
  v13 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 12))(
                  *(_DWORD *)(*(_DWORD *)a1 + 12),
                  a1,
                  &v27);
  v11 = v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      131,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v13,
      (unsigned int)v20,
      v21,
      v22);
    return v11;
  }
  v14 = 0;
  v15 = 0;
  if ( v27 )
  {
    while ( 1 )
    {
      v16 = !v15;
      if ( v15 )
        break;
      v28 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int ***))(*(_DWORD *)v26 + 16))(
                      *(_DWORD *)(*(_DWORD *)v26 + 16),
                      v26,
                      v14,
                      &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                      &v28);
      v11 = v17;
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          136,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          v17,
          (unsigned int)v20,
          v21,
          v22);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
        return v11;
      }
      if ( SHIsSameObject(v28, v25) )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
        goto LABEL_20;
      }
      if ( !SHIsSameObject(v28, v24) )
      {
        memset(&v30, 0, sizeof(v30));
        v18 = (void *)((int (__thiscall *)(int, int **, RECT *))(*v28)[16])((*v28)[16], v28, &v30);
        if ( (int)v18 < 0
          || (v18 = (void *)((int (__thiscall *)(int, int **, int *))(*v28)[11])((*v28)[11], v28, &v23), (int)v18 < 0) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
            v18,
            (unsigned int)v20,
            v21,
            v22);
        }
        else
        {
          v15 = 0;
          if ( v23 )
          {
            if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v30) )
            {
              v19 = (SnapLayoutHelpers *)SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(v28);
              if ( SnapLayoutHelpers::IntersectsWithErrorThreshold(
                     &v29,
                     &v30,
                     v19,
                     v20,
                     (const struct Geometry::CRect *)v21,
                     v22) )
              {
                v15 = 1;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      if ( ++v14 >= v27 )
        goto LABEL_20;
    }
  }
  else
  {
LABEL_20:
    v16 = !v15;
  }
  *(_BYTE *)a4 = v16;
  return 0;
}
