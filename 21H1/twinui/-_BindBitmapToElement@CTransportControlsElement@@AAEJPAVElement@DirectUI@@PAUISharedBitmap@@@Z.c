/*
 * XREFs of ?_BindBitmapToElement@CTransportControlsElement@@AAEJPAVElement@DirectUI@@PAUISharedBitmap@@@Z @ 0x103C4B7B
 * Callers:
 *     ?SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z @ 0x103C4874 (-SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CTransportControlsElement::_BindBitmapToElement(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        struct ISharedBitmap *a3)
{
  struct ISharedBitmapVtbl *lpVtbl; // ecx
  int v4; // esi
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v6; // edi
  HGDIOBJ v7; // eax
  HGDIOBJ ho; // [esp+Ch] [ebp-4h] BYREF

  lpVtbl = a3->lpVtbl;
  ho = 0;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(ISharedBitmap *, HBITMAP *), struct ISharedBitmap *, HGDIOBJ *))lpVtbl->Detach)(
         lpVtbl->Detach,
         a3,
         &ho);
  if ( v4 < 0 )
    goto LABEL_4;
  Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
  v6 = Graphic;
  if ( !Graphic )
  {
    v4 = -2147024882;
LABEL_4:
    v7 = ho;
    goto LABEL_5;
  }
  v4 = DirectUI::Element::SetValue(
         a2,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
         1,
         Graphic);
  DirectUI::Value::Release(v6);
  v7 = 0;
LABEL_5:
  ho = 0;
  if ( v7 )
    DeleteObject(v7);
  return v4;
}
