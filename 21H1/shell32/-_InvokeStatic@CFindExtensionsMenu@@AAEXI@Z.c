/*
 * XREFs of ?_InvokeStatic@CFindExtensionsMenu@@AAEXI@Z @ 0x69AD7019
 * Callers:
 *     ?InvokeCommand@CFindExtensionsMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69AD6D90 (-InvokeCommand@CFindExtensionsMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFindExtensionsMenu::_InvokeStatic(HDSA *this, int i)
{
  IID *ItemPtr; // ebx
  HMENU PopupMenu; // ecx
  _BYTE *v4; // edi
  unsigned int Data1_low; // eax
  unsigned __int16 *p_Data2; // ebx
  const struct _GUID *v7; // [esp+0h] [ebp-64h]
  const struct _GUID *v8; // [esp+4h] [ebp-60h]
  HMENU hMenu; // [esp+Ch] [ebp-58h]
  unsigned int v10[9]; // [esp+10h] [ebp-54h] BYREF
  void *v11; // [esp+34h] [ebp-30h] BYREF
  _BYTE v12[40]; // [esp+38h] [ebp-2Ch] BYREF

  if ( this[4] )
  {
    ItemPtr = (IID *)g_pfn_DSA_GetItemPtr(this[4], i);
    if ( ItemPtr )
    {
      if ( _SHCoCreateInstance(ItemPtr, 0, 0x401u, 1, 2u, &_GUID_000214e4_0000_0000_c000_000000000046, &v11) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        hMenu = PopupMenu;
        if ( PopupMenu )
        {
          v4 = 0;
          v10[1] = 0;
          v10[2] = 0;
          v10[5] = 0;
          v10[7] = 0;
          v10[8] = 0;
          (*(void (__thiscall **)(_DWORD, void *, HMENU, _DWORD, int, int, _DWORD))(*(_DWORD *)v11 + 12))(
            *(_DWORD *)(*(_DWORD *)v11 + 12),
            v11,
            PopupMenu,
            0,
            1,
            0x7FFF,
            0);
          Data1_low = LOWORD(ItemPtr[1].Data1);
          p_Data2 = &ItemPtr[1].Data2;
          v10[0] = 36;
          v10[3] = Data1_low;
          if ( !IsEqualGUID(v7, v8) )
          {
            SHStringFromGUIDA(p_Data2, v12, 39);
            v4 = v12;
          }
          v10[4] = (unsigned int)v4;
          v10[6] = 1;
          (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11 + 16))(
            *(_DWORD *)(*(_DWORD *)v11 + 16),
            v11,
            v10);
          DestroyMenu(hMenu);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
    }
  }
}
