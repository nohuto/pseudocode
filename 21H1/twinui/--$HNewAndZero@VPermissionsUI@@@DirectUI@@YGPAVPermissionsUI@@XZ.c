/*
 * XREFs of ??$HNewAndZero@VPermissionsUI@@@DirectUI@@YGPAVPermissionsUI@@XZ @ 0x103FFFBD
 * Callers:
 *     ?Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1040064D (-Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 * Callees:
 *     ??0PermissionsUI@@QAE@XZ @ 0x103FFFE5 (--0PermissionsUI@@QAE@XZ.c)
 */

PermissionsUI *DirectUI::HNewAndZero<PermissionsUI>()
{
  HANDLE ProcessHeap; // eax
  PermissionsUI *v1; // eax
  PermissionsUI *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 152;
  ProcessHeap = GetProcessHeap();
  v1 = (PermissionsUI *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
    PermissionsUI::PermissionsUI(v1);
  return v2;
}
