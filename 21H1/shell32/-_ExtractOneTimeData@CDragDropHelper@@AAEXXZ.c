/*
 * XREFs of ?_ExtractOneTimeData@CDragDropHelper@@AAEXXZ @ 0x69A90BC4
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 * Callees:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?DataObj_GetHIDACount@@YGIPAUIDataObject@@@Z @ 0x69A8E98F (-DataObj_GetHIDACount@@YGIPAUIDataObject@@@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AAEXXZ @ 0x69A90994 (-_ExtractContinualData@CDragDropHelper@@AAEXXZ.c)
 */

void __thiscall CDragDropHelper::_ExtractOneTimeData(CDragDropHelper *this)
{
  UINT v2; // eax
  IDataObject_vtbl *v3; // edi
  bool v4; // sf
  IDataObject_vtbl *v5; // eax
  IDataObject_vtbl *v6; // eax
  IDataObject_vtbl *v7; // eax
  void *v8; // [esp+0h] [ebp-10h]
  void *v9; // [esp+0h] [ebp-10h]
  void *v10; // [esp+0h] [ebp-10h]
  void *v11; // [esp+0h] [ebp-10h]
  unsigned int v12; // [esp+4h] [ebp-Ch]
  unsigned int v13; // [esp+4h] [ebp-Ch]
  unsigned int v14; // [esp+4h] [ebp-Ch]
  unsigned int v15; // [esp+4h] [ebp-Ch]
  struct IDataObject v16; // [esp+Ch] [ebp-4h] BYREF

  *((_DWORD *)this + 27) = DataObj_GetHIDACount(*((CIDLDataObj **)this + 25));
  LOWORD(v2) = dword_69D43C20;
  if ( !dword_69D43C20 )
  {
    v2 = RegisterClipboardFormatW(L"IsShowingText");
    dword_69D43C20 = v2;
  }
  v3 = 0;
  v4 = DataObj_GetBlob(v2, *((CIDLDataObj **)this + 25), &v16, 4u, v8, v12) < 0;
  v5 = 0;
  if ( !v4 )
    v5 = v16.__vftable;
  *((_DWORD *)this + 30) = v5;
  LOWORD(v5) = dword_69D43C18;
  if ( !dword_69D43C18 )
  {
    v5 = (IDataObject_vtbl *)RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_69D43C18 = (int)v5;
  }
  v4 = DataObj_GetBlob((CLIPFORMAT)v5, *((CIDLDataObj **)this + 25), &v16, 4u, v9, v13) < 0;
  v6 = 0;
  if ( !v4 )
    v6 = v16.__vftable;
  *((_DWORD *)this + 29) = v6;
  LOWORD(v6) = dword_69D43C1C;
  if ( !dword_69D43C1C )
  {
    v6 = (IDataObject_vtbl *)RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_69D43C1C = (int)v6;
  }
  v4 = DataObj_GetBlob((CLIPFORMAT)v6, *((CIDLDataObj **)this + 25), &v16, 4u, v10, v14) < 0;
  v7 = 0;
  if ( !v4 )
    v7 = v16.__vftable;
  *((_DWORD *)this + 33) = v7;
  LOWORD(v7) = dword_69D43C10;
  if ( !dword_69D43C10 )
  {
    v7 = (IDataObject_vtbl *)RegisterClipboardFormatW(L"IsComputingImage");
    dword_69D43C10 = (int)v7;
  }
  if ( DataObj_GetBlob((CLIPFORMAT)v7, *((CIDLDataObj **)this + 25), &v16, 4u, v11, v15) >= 0 )
    v3 = v16.__vftable;
  *((_DWORD *)this + 32) = v3;
  CDragDropHelper::_ExtractContinualData(this);
}
