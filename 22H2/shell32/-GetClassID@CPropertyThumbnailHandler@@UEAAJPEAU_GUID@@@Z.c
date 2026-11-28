/*
 * XREFs of ?GetClassID@CPropertyThumbnailHandler@@UEAAJPEAU_GUID@@@Z @ 0x1800DF270
 * Callers:
 *     ?GetClassID@CPropertyThumbnailHandler@@W7EAAJPEAU_GUID@@@Z @ 0x18015A3F0 (-GetClassID@CPropertyThumbnailHandler@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CPropertyThumbnailHandler@@WBA@EAAJPEAU_GUID@@@Z @ 0x18015A400 (-GetClassID@CPropertyThumbnailHandler@@WBA@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyThumbnailHandler::GetClassID(CPropertyThumbnailHandler *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_PropertyThumbnailHandler;
  return result;
}
