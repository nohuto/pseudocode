/*
 * XREFs of ?DataObj_GetHIDACount@@YGIPAUIDataObject@@@Z @ 0x69A8E98F
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AAEXXZ @ 0x69A90BC4 (-_ExtractOneTimeData@CDragDropHelper@@AAEXXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AAEXPAGI@Z @ 0x69C746E6 (-_GenerateDialogTitle@CCopyMoveToMenu@@AAEXPAGI@Z.c)
 * Callees:
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall DataObj_GetHIDACount(CIDLDataObj *this)
{
  int v2; // edi
  int v3; // ecx
  struct tagSTGMEDIUM *v5; // [esp+0h] [ebp-1Ch]
  struct _IDA **v6; // [esp+4h] [ebp-18h]
  unsigned __int16 v7[2]; // [esp+8h] [ebp-14h] BYREF
  STGMEDIUM v8; // [esp+Ch] [ebp-10h] BYREF

  v2 = 0;
  _InitClipboardFormats();
  if ( (SHGetItemArrayFromDataObjEx(this, &v8, v7, v5, v6) & 0x80000000) == 0 )
  {
    v2 = **(_DWORD **)v7;
    ReleaseStgMediumHGLOBAL(v3, &v8);
  }
  return v2;
}
