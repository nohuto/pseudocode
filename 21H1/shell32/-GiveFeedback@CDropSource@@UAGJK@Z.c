/*
 * XREFs of ?GiveFeedback@CDropSource@@UAGJK@Z @ 0x69A8EDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?_MapEffectToId@CDropSource@@AAEHK@Z @ 0x69A913BE (-_MapEffectToId@CDropSource@@AAEHK@Z.c)
 */

int __userpurge CDropSource::GiveFeedback@<eax>(void *a1@<ebx>, void *a2@<edi>, CIDLDataObj **this, unsigned int a4)
{
  int v4; // esi
  UINT v5; // eax
  IDataObject_vtbl *v6; // eax
  HCURSOR CursorW; // eax
  CDropSource *v8; // ecx
  int v9; // edi
  UINT v10; // eax
  IDataObject_vtbl *v11; // eax
  LPARAM v14; // [esp-8h] [ebp-10h]
  unsigned int v15; // [esp-4h] [ebp-Ch]
  unsigned int v16; // [esp+0h] [ebp-8h]
  struct IDataObject v17; // [esp+4h] [ebp-4h] BYREF

  v4 = 262402;
  if ( IsAppThemed() )
  {
    LOWORD(v5) = dword_69D43C34;
    if ( !dword_69D43C34 )
    {
      v5 = RegisterClipboardFormatW(L"IsShowingLayered");
      dword_69D43C34 = v5;
    }
    if ( DataObj_GetBlob(v5, this[3], &v17, 4u, a1, v16) >= 0 )
      v6 = v17.__vftable;
    else
      v6 = 0;
    if ( v6 )
    {
      CursorW = LoadCursorW(0, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v9 = CDropSource::_MapEffectToId(v8, a4);
      LOWORD(v10) = dword_69D43C24;
      if ( !dword_69D43C24 )
      {
        v10 = RegisterClipboardFormatW(L"DragWindow");
        dword_69D43C24 = v10;
      }
      if ( DataObj_GetBlob(v10, this[3], &v17, 4u, a2, v15) >= 0 )
        v11 = v17.__vftable;
      else
        v11 = 0;
      if ( v11 )
      {
        SendMessageW((HWND)v11, 0x402u, (unsigned int)v9, v14);
        return 0;
      }
    }
  }
  return v4;
}
