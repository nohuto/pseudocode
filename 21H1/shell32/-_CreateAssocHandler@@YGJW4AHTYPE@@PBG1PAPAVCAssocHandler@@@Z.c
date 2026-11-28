/*
 * XREFs of ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24
 * Callers:
 *     ?SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69AB9F56 (-SHCreateCAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB3E0 (-_NextDefault@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 *     ?_NextMru@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB46B (-_NextMru@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AAEHPAUOWL@@PAPAVCAssocHandler@@@Z @ 0x69ABB4CA (-_NextOpenWithList@CEnumHandlers@@AAEHPAUOWL@@PAPAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z @ 0x69ABB5C8 (-_NextStateRepo@CEnumHandlers@@AAEHPAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAssocHandler@@QAE@XZ @ 0x69AB6F44 (--0CAssocHandler@@QAE@XZ.c)
 *     ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0 (-Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z.c)
 */

int __fastcall _CreateAssocHandler(int a1, unsigned __int16 *a2, const WCHAR *a3, CAssocHandler **a4)
{
  int v4; // edi
  CAssocHandler *v5; // eax
  CAssocHandler *v6; // esi

  *a4 = 0;
  v4 = -2147024882;
  v5 = (CAssocHandler *)operator new(0x130u);
  if ( v5 )
    v6 = CAssocHandler::CAssocHandler(v5);
  else
    v6 = 0;
  if ( v6 )
  {
    if ( CAssocHandler::Init((int)v6, a1, a2, a3) )
    {
      *a4 = v6;
      return 0;
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, CAssocHandler *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      return -2147467259;
    }
  }
  return v4;
}
