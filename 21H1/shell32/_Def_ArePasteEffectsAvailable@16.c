/*
 * XREFs of _Def_ArePasteEffectsAvailable@16 @ 0x698B246E
 * Callers:
 *     _Def_IsPasteAvailable@12 @ 0x698B2449 (_Def_IsPasteAvailable@12.c)
 *     ?_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z @ 0x698B3D30 (-_ArePasteEffectsAvailable@@YGJPAUIUnknown@@HKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x69A5C480 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x69A5D008 (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?_CheckEffect@@YGKPAUIDropTarget@@PAUIDataObject@@K@Z @ 0x69A7746D (-_CheckEffect@@YGKPAUIDropTarget@@PAUIDataObject@@K@Z.c)
 *     ?_GetClipboard@@YGJPAPAUIDataObject@@@Z @ 0x69A776E9 (-_GetClipboard@@YGJPAPAUIDataObject@@@Z.c)
 */

BOOL __fastcall Def_ArePasteEffectsAvailable(IDataObject_vtbl *a1, int a2, struct IUnknown *a3, _DWORD *a4)
{
  BOOL v4; // edi
  char v5; // si
  char v6; // si
  unsigned int v7; // edi
  struct IDataObject **v9; // [esp+0h] [ebp-38h]
  void *v10; // [esp+0h] [ebp-38h]
  struct IDataObject *v11; // [esp+0h] [ebp-38h]
  struct IDataObject *v12; // [esp+0h] [ebp-38h]
  unsigned int v13; // [esp+4h] [ebp-34h]
  unsigned int v14; // [esp+4h] [ebp-34h]
  unsigned int v15; // [esp+4h] [ebp-34h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-2Ch] BYREF
  int v17; // [esp+14h] [ebp-24h]
  _BYTE v18[8]; // [esp+18h] [ebp-20h] BYREF
  void *v19; // [esp+20h] [ebp-18h]
  _BYTE Parameter[16]; // [esp+24h] [ebp-14h] BYREF

  v4 = 0;
  v17 = a2;
  HIDWORD(StackCookie) = a1;
  if ( a4 )
    *a4 = 0;
  if ( a1 && CountClipboardFormats() > 0 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v18, a3);
    CRPCTimeout::CRPCTimeout(Parameter, 0);
    if ( _GetClipboard(v9) >= 0 )
    {
      if ( DataObj_GetBlob((struct IDataObject *)&StackCookie, 4u, v10, v13) >= 0 )
        v5 = StackCookie;
      else
        v5 = 5;
      if ( Parameter[4] )
        v5 = 0;
      v6 = v17 & v5;
      v7 = _CheckEffect((struct IDropTarget *)(v6 & 3), v11, v14);
      LODWORD(StackCookie) = _CheckEffect((struct IDropTarget *)(v6 & 4), v12, v15) | v7;
      v4 = (v17 & (unsigned int)StackCookie) != 0;
      if ( a4 )
        *a4 = StackCookie;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v18);
  }
  return v4;
}
