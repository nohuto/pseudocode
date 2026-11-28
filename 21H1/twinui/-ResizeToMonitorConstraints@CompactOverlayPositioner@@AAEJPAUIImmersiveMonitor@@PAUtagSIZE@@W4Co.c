/*
 * XREFs of ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED38F
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUtagSIZE@@11@Z @ 0x101EB7BD (-GetCompactOverlayExpandedSizeConstraintsForMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveM.c)
 *     ?MulDiv@CSize@Geometry@@SG?AU12@ABUtagSIZE@@HH@Z @ 0x101ECD1A (-MulDiv@CSize@Geometry@@SG-AU12@ABUtagSIZE@@HH@Z.c)
 */

void *__thiscall CompactOverlayPositioner::ResizeToMonitorConstraints(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        int *a3,
        int a4)
{
  void *CompactOverlayExpandedSizeConstraintsForMonitor; // esi
  int v5; // edx
  int v7; // ecx
  LONG v8; // esi
  LONG cx; // ecx
  int v10; // ecx
  LONG v11; // eax
  LONG v12; // edx
  LONG v13; // edi
  LONG cy; // edx
  LONG v15; // edx
  unsigned int v16; // [esp+10h] [ebp-40h]
  const char *v17; // [esp+14h] [ebp-3Ch]
  int v18; // [esp+18h] [ebp-38h]
  int v19; // [esp+20h] [ebp-30h] BYREF
  int v20; // [esp+24h] [ebp-2Ch] BYREF
  struct tagSIZE v21; // [esp+28h] [ebp-28h] BYREF
  struct tagSIZE v22; // [esp+30h] [ebp-20h] BYREF
  struct tagSIZE v23; // [esp+38h] [ebp-18h] BYREF
  int v24; // [esp+40h] [ebp-10h] BYREF
  LONG v25; // [esp+44h] [ebp-Ch]
  LONG v26; // [esp+48h] [ebp-8h] BYREF
  LONG v27; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  if ( a4 == 1 )
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = CompactOverlayPositioner::GetCompactOverlayExpandedSizeConstraintsForMonitor(
                                                        this,
                                                        a2,
                                                        &v22,
                                                        &v23,
                                                        &v21);
    if ( (int)CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v5 = 1184;
      goto LABEL_6;
    }
  }
  else
  {
    CompactOverlayExpandedSizeConstraintsForMonitor = (void *)(*(int (__thiscall **)(_DWORD, _DWORD *, struct IImmersiveMonitor *, struct tagSIZE *, struct tagSIZE *, struct tagSIZE *))(*((_DWORD *)this + 13) + 12))(
                                                                *(_DWORD *)(*((_DWORD *)this + 13) + 12),
                                                                (_DWORD *)this + 13,
                                                                a2,
                                                                &v22,
                                                                &v23,
                                                                &v21);
    if ( (int)CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
    {
      v5 = 1188;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        CompactOverlayExpandedSizeConstraintsForMonitor,
        v16,
        v17,
        v18);
      return CompactOverlayExpandedSizeConstraintsForMonitor;
    }
  }
  CompactOverlayExpandedSizeConstraintsForMonitor = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *, int *))(*(_DWORD *)a2 + 56))(
                                                              *(_DWORD *)(*(_DWORD *)a2 + 56),
                                                              a2,
                                                              &v19,
                                                              &v20);
  if ( (int)CompactOverlayExpandedSizeConstraintsForMonitor < 0 )
  {
    v5 = 1194;
    goto LABEL_6;
  }
  Geometry::CSize::MulDiv(&v24, &v22.cx, v19, 96);
  Geometry::CSize::MulDiv(&v26, &v23.cx, v19, 96);
  v7 = v24;
  if ( v24 <= *a3 )
    v7 = *a3;
  if ( v26 >= v7 )
  {
    v8 = v24;
    if ( v24 <= *a3 )
      v8 = *a3;
  }
  else
  {
    v8 = v26;
  }
  cx = v21.cx;
  if ( v21.cx >= v8 )
  {
    v10 = v24;
    if ( v24 <= *a3 )
      v10 = *a3;
    if ( v26 >= v10 )
    {
      cx = v24;
      if ( v24 <= *a3 )
        cx = *a3;
    }
    else
    {
      cx = v26;
    }
  }
  v11 = a3[1];
  *a3 = cx;
  v12 = v25;
  if ( v25 <= v11 )
    v12 = v11;
  if ( v27 >= v12 )
  {
    v13 = v25;
    if ( v25 <= v11 )
      v13 = v11;
  }
  else
  {
    v13 = v27;
  }
  cy = v21.cy;
  if ( v21.cy >= v13 )
  {
    v15 = v25;
    if ( v25 <= v11 )
      v15 = v11;
    if ( v27 >= v15 )
    {
      cy = v25;
      if ( v25 <= v11 )
        cy = v11;
    }
    else
    {
      cy = v27;
    }
  }
  a3[1] = cy;
  return 0;
}
