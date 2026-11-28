/*
 * XREFs of Def_ArePasteEffectsAvailable @ 0x180006430
 * Callers:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x1800037B4 (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 *     Def_IsPasteAvailable @ 0x1800063F8 (Def_IsPasteAvailable.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800530DC (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x180056BBC (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18022FFE8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180230E90 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z @ 0x1802524A4 (-_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180252740 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 */

_BOOL8 __fastcall Def_ArePasteEffectsAvailable(struct IDropTarget *a1, int a2, struct IUnknown *a3, unsigned int *a4)
{
  BOOL v4; // edi
  char DWORD; // bl
  char v11; // bl
  unsigned int v12; // r14d
  unsigned int v13; // r14d
  _BYTE v14[16]; // [rsp+20h] [rbp-78h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a1 && CountClipboardFormats() > 0 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v14, a3);
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)v16, 0);
    if ( (int)_GetClipboard(&ppDataObj) >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_1806FF72C, 5u);
      if ( v16[4] )
        DWORD = 0;
      v11 = a2 & DWORD;
      v12 = _CheckEffect(a1, ppDataObj, v11 & 3);
      v13 = _CheckEffect(a1, ppDataObj, v11 & 4) | v12;
      if ( a4 )
        *a4 = v13;
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
      v4 = (a2 & v13) != 0;
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v16);
    CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v14);
  }
  return v4;
}
