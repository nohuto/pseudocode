/*
 * XREFs of ?_GetMenuItemString@@YGJPAUHMENU__@@IPAPAG@Z @ 0x69A9D5C5
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge _GetMenuItemString@<eax>(
        UINT a1@<edx>,
        HMENU a2@<ecx>,
        HMENU a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  int v6; // esi
  size_t v8; // [esp-4h] [ebp-4Ch]
  tagMENUITEMINFOW mii; // [esp+14h] [ebp-34h] BYREF

  LODWORD(v8) = 48;
  *(_DWORD *)a3 = 0;
  v6 = -2147467259;
  memset(&mii, 0, v8);
  mii.cbSize = 48;
  mii.fMask = 64;
  if ( GetMenuItemInfoW(a2, a1, 0, &mii) )
  {
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>((unsigned int)++mii.dwTypeData, (_DWORD *)&mii.dwItemData + 1);
    if ( v6 >= 0 )
    {
      if ( GetMenuItemInfoW(a2, a1, 0, &mii) )
      {
        *(_DWORD *)a3 = *(_DWORD *)((char *)&mii.dwItemData + 4);
      }
      else
      {
        v6 = -2147467259;
        CoTaskMemFree((LPVOID)HIDWORD(mii.dwItemData));
      }
    }
  }
  return v6;
}
