/*
 * XREFs of ?_PropertiesToUI@CSummaryPage@@AAEJXZ @ 0x69B4122E
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B40C69 (-_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SGXPAU1@@Z @ 0x69B3FDC8 (-Destroy@PROPLISTVIEWDATA@@SGXPAU1@@Z.c)
 *     ?_AddPropertiesFromPropListToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@@Z @ 0x69B40328 (-_AddPropertiesFromPropListToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@@Z.c)
 *     ?_AddPropertyGroup@CSummaryPage@@AAEXPBG@Z @ 0x69B4058A (-_AddPropertyGroup@CSummaryPage@@AAEXPBG@Z.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AAEXH@Z @ 0x69B417F1 (-_ReplaceListViewWithString@CSummaryPage@@AAEXH@Z.c)
 */

int __thiscall CSummaryPage::_PropertiesToUI(CSummaryPage *this)
{
  int v2; // ebx
  int i; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, int, GUID *, struct IPropertyProvider **); // ecx
  LONG v5; // esi
  __int16 SystemMetrics; // ax
  __int16 v7; // bx
  int v8; // eax
  __int128 v10; // [esp+0h] [ebp-278h]
  WPARAM v11; // [esp+0h] [ebp-278h]
  WPARAM v12; // [esp+0h] [ebp-278h]
  WPARAM v13; // [esp+0h] [ebp-278h]
  WPARAM v14; // [esp+0h] [ebp-278h]
  LPARAM v15; // [esp+8h] [ebp-270h]
  LPARAM v16; // [esp+8h] [ebp-270h]
  LPARAM v17; // [esp+8h] [ebp-270h]
  LPARAM v18; // [esp+8h] [ebp-270h]
  struct IPropertyProvider *v19; // [esp+18h] [ebp-260h] BYREF
  _DWORD v20[2]; // [esp+1Ch] [ebp-25Ch] BYREF
  LONG v21; // [esp+24h] [ebp-254h]
  int v22; // [esp+28h] [ebp-250h]
  int v23; // [esp+2Ch] [ebp-24Ch]
  int *v24; // [esp+3Ch] [ebp-23Ch]
  tagRECT Rect; // [esp+58h] [ebp-220h] BYREF
  WCHAR Buffer[262]; // [esp+68h] [ebp-210h] BYREF

  if ( *((_DWORD *)this + 12) )
  {
    v2 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x1004u, 0LL, *((LPARAM *)&v10 + 1));
    for ( i = 0; i < v2; ++i )
    {
      DWORD1(v10) = 60;
      memset(v20, 0, *(size_t *)((char *)&v10 + 4));
      v20[1] = i;
      v20[0] = 4;
      DWORD1(v10) = v20;
      LODWORD(v10) = 0;
      if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x104Bu, v10, *((LPARAM *)&v10 + 1)) )
      {
        PROPLISTVIEWDATA::Destroy(v24);
        v24 = 0;
        DWORD1(v10) = v20;
        LODWORD(v10) = 0;
        SendMessageW(*((HWND *)this + 12), 0x104Cu, v10, *((LPARAM *)&v10 + 1));
      }
    }
  }
  SendMessageW(*((HWND *)this + 12), 0x1009u, 0LL, *((LPARAM *)&v10 + 1));
  LoadStringW(g_hinst, 0x4094u, Buffer, 260);
  CSummaryPage::_AddPropertyGroup(this, Buffer);
  (*(void (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 9) + 28))(
    *(_DWORD *)(**((_DWORD **)this + 9) + 28),
    *((_DWORD *)this + 9),
    (char *)this + 40);
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, struct IPropertyProvider **))(**((_DWORD **)this + 9) + 16);
  if ( v4(v4, *((_DWORD *)this + 9), 64, &_GUID_44140b42_9155_4d7a_b952_55779d778b7b, &v19) >= 0 )
  {
    if ( CSummaryPage::_AddPropertiesFromPropListToUI((struct IPropertyDescription *)this, v19) >= 0
      && !(unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x1004u, 0LL, v15) )
    {
      SendMessageW(*((HWND *)this + 12), 0x109Du, 0LL, v15);
    }
    (*(void (__thiscall **)(_DWORD, struct IPropertyProvider *))(*(_DWORD *)v19 + 8))(
      *(_DWORD *)(*(_DWORD *)v19 + 8),
      v19);
  }
  v23 = 3;
  v22 = 3;
  HIDWORD(v11) = v20;
  LODWORD(v11) = 0;
  SendMessageW(*((HWND *)this + 12), 0x102Bu, v11, v15);
  if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x1004u, 0LL, v16) )
  {
    SendMessageW(*((HWND *)this + 12), 0x101Eu, 0xFFFE00000000uLL, v17);
    if ( GetClientRect(*((HWND *)this + 12), &Rect)
      && (v20[0] = 2,
          HIDWORD(v12) = v20,
          LODWORD(v12) = 0,
          (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 12), 0x105Fu, v12, v18)) )
    {
      v5 = Rect.right / 2;
      SystemMetrics = GetSystemMetrics(2);
      v7 = SystemMetrics;
      if ( v21 <= v5 )
      {
        v8 = (unsigned __int16)(LOWORD(Rect.right) - v21 - SystemMetrics);
      }
      else
      {
        HIDWORD(v13) = (unsigned __int16)v5;
        LODWORD(v13) = 0;
        SendMessageW(*((HWND *)this + 12), 0x101Eu, v13, v18);
        v8 = (unsigned __int16)(v5 - v7);
      }
      HIDWORD(v14) = v8;
      LODWORD(v14) = 1;
      SendMessageW(*((HWND *)this + 12), 0x101Eu, v14, v18);
    }
    else
    {
      SendMessageW(*((HWND *)this + 12), 0x101Eu, 0xFFFE00000001uLL, v18);
    }
  }
  else
  {
    CSummaryPage::_ReplaceListViewWithString(
      this,
      (0x408400000001LL - (unsigned __int64)*((unsigned int *)this + 10)) >> 32);
  }
  return 0;
}
