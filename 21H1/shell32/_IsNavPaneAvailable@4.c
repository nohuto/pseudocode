/*
 * XREFs of _IsNavPaneAvailable@4 @ 0x69CB3C19
 * Callers:
 *     _IsNavPaneVisible@4 @ 0x69CB3C5C (_IsNavPaneVisible@4.c)
 * Callees:
 *     ?CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z @ 0x698BA56C (-CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z.c)
 */

BOOL __thiscall IsNavPaneAvailable(struct _GUID *this)
{
  int v1; // ebx
  struct _GUID v3; // [esp-14h] [ebp-24h]
  struct IUnknown *v4; // [esp+0h] [ebp-10h]
  int *v5; // [esp+4h] [ebp-Ch]
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v1 = 0;
  v3.Data1 = (unsigned int)&v6;
  *(_DWORD *)&v3.Data2 = EP_NavPane.Data1;
  *(_QWORD *)v3.Data4 = *(_QWORD *)&EP_NavPane.Data2;
  if ( CanShowPaneAux(
         (int)&GUID_NULL,
         L"PageSpaceControlSizer_Visible",
         (const unsigned __int16 *)this,
         (IUnknown *)this,
         v3,
         *(const struct _GUID **)&EP_NavPane.Data4[4],
         v4,
         v5) >= 0 )
    return (v6 & 2) == 0;
  return v1;
}
