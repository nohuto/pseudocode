/*
 * XREFs of ?LayoutInitialized@COtherUsersBarrierPage@@UAGJXZ @ 0x69BFBC90
 * Callers:
 *     <none>
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x698DE3A7 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z @ 0x69960F1B (-GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall COtherUsersBarrierPage::LayoutInitialized(COtherUsersBarrierPage *this)
{
  int *v1; // edi
  int result; // eax
  DirectUI::Element *v3; // ebx
  unsigned int i; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // ecx
  unsigned __int16 **v7; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-28h]
  int *v9; // [esp+4h] [ebp-24h]
  HINSTANCE v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+10h] [ebp-18h]
  WCHAR Buffer[2]; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v1 = (int *)((char *)this + 12);
  result = GetUIStatusAndMemberCountFromRegCache(
             (unsigned __int16 *)this + 6,
             (_DWORD *)this + 2,
             (COtherUsersBarrierPage *)((char *)this + 16),
             (unsigned __int16 **)this + 5,
             v7,
             v9);
  v11 = result;
  if ( result >= 0 && *v1 )
  {
    v3 = (COtherUsersBarrierPage *)((char *)this - 144);
    for ( i = 0; i < 6; i += 2 )
    {
      v5 = StrToID((&off_69829E70)[i]);
      if ( DirectUI::Element::FindDescendent(v3, v5) )
      {
        *(_DWORD *)Buffer = 0;
        v13 = 0;
        if ( SHFormatResMessageArgAlloc((int)g_hinst, dword_69829E74[i], Buffer, *v1) >= 0 )
          DUI_SetDescendentElementText(
            (int)(&off_69829E70)[i],
            v3,
            *(struct DirectUI::Element **)Buffer,
            (const struct DirectUI::PropertyInfo *(__stdcall *)())g_hinst,
            v8,
            v10);
        v13 = 1;
        v6 = *(struct DirectUI::Element **)Buffer;
        *(_DWORD *)Buffer = 0;
        CTContainer_PolicyLocalMem::DestroyMem(v6);
        v13 = -1;
      }
    }
    return v11;
  }
  return result;
}
