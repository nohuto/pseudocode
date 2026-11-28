/*
 * XREFs of ?GetView@CDefView@@UAGJPAU_GUID@@K@Z @ 0x698E4F00
 * Callers:
 *     <none>
 * Callees:
 *     _SVIDFromViewMode@8 @ 0x698E4F69 (_SVIDFromViewMode@8.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::GetView(CDefView *this, struct _GUID *a2, signed int a3)
{
  signed int v3; // ecx
  enum FOLDERVIEWMODE ViewMode; // ecx
  int result; // eax
  struct IViewSettings *v6; // [esp+0h] [ebp-8h]

  if ( a3 < 0 )
  {
    if ( a3 != -2 )
    {
      if ( a3 == -1 )
      {
        ViewMode = IViewSettings_GetViewMode(v6);
        return SVIDFromViewMode(ViewMode, a2);
      }
      return -2147024809;
    }
  }
  else
  {
    if ( (unsigned int)a3 > 8 )
      v3 = 8;
    else
      v3 = a3;
    if ( (unsigned int)(v3 + 1) <= 8 )
    {
      ViewMode = v3 + 1;
      return SVIDFromViewMode(ViewMode, a2);
    }
    if ( v3 != a3 )
      return -2147024809;
  }
  result = 0;
  *a2 = *(struct _GUID *)VID_DefaultView;
  return result;
}
