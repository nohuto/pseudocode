/*
 * XREFs of ?HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE2AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569 (-_SetTimer@CMenuToolbarBase@@IAEHH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ @ 0x69CE5BBD (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MAEKH@Z @ 0x69CE6580 (-v_GetFlags@CMenuSFToolbar@@MAEKH@Z.c)
 */

int __thiscall CMenuSFToolbar::HitTestDDT(
        CMenuSFToolbar *this,
        unsigned int a2,
        struct tagPOINT *wParam,
        unsigned int *wParam_4,
        unsigned int *a5)
{
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  struct CMBMsgFilter *MessageFilter; // eax
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  int ButtonCmd; // esi
  char Flags; // al
  int v16; // ecx
  unsigned int v18; // eax
  unsigned int v19; // esi
  struct IUnknown *v20; // ecx
  int v21; // eax
  int v22; // eax
  struct CMBMsgFilter *v23; // eax
  __int128 v24; // [esp-8h] [ebp-458h]
  LPARAM v25; // [esp+0h] [ebp-450h]
  unsigned int v26; // [esp+0h] [ebp-450h]
  LPARAM v27; // [esp+0h] [ebp-450h]
  const struct _GUID *v28; // [esp+4h] [ebp-44Ch]
  int v29; // [esp+Ch] [ebp-444h]
  char v30; // [esp+10h] [ebp-440h]
  int v31; // [esp+18h] [ebp-438h]
  WPARAM v32; // [esp+20h] [ebp-430h] BYREF
  tagPOINT Point; // [esp+28h] [ebp-428h] BYREF
  struct IDataObject v34; // [esp+30h] [ebp-420h] BYREF
  WCHAR Buffer[524]; // [esp+34h] [ebp-41Ch] BYREF

  v30 = 0;
  v6 = *((_DWORD *)this + 42);
  v7 = *((_DWORD *)this + 83);
  LODWORD(v32) = v6;
  v8 = v7 | 0x20000;
  HIDWORD(v32) = *((_DWORD *)this + 43);
  v31 = *((_DWORD *)this + 94);
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 83) = v8;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        if ( (v8 & 0x4000) == 0 )
        {
          v9 = *(_DWORD *)(*((_DWORD *)this + 67) + 152);
          if ( v9 )
          {
            *(_DWORD *)(v9 + 40) &= ~2u;
            CMenuToolbarBase::_SetTimer((CMenuSFToolbar *)((char *)this + 248), 0x8009u);
          }
        }
        MessageFilter = GetMessageFilter();
        *((_DWORD *)MessageFilter + 86) &= ~1u;
        if ( (*((_BYTE *)this + 332) & 2) != 0 )
        {
          v32 = 0xFFFFFFFFLL;
          DWORD1(v24) = &v32;
          LODWORD(v24) = 0;
          SendMessageW(*((HWND *)this + 39), 0x450u, v24, *((LPARAM *)&v24 + 1));
        }
        else
        {
          v32 = *((_QWORD *)this + 21);
        }
      }
      goto LABEL_34;
    }
    *a5 = 0;
    v29 = -1;
    Point = *wParam;
    ClientToScreen(*((HWND *)this + 39), &Point);
    if ( WindowFromPoint(Point) == *((HWND *)this + 38) )
    {
      v32 = 0xFFFFFFFFLL;
      v11 = -32766;
LABEL_33:
      *wParam_4 = v11;
LABEL_34:
      if ( v32 != *((_QWORD *)this + 21)
        || v31 != *((_DWORD *)this + 94) && (*(_DWORD *)(*((_DWORD *)this + 67) + 168) & 0x400) != 0 )
      {
        if ( (*(_DWORD *)(*((_DWORD *)this + 67) + 168) & 0x400) != 0 )
        {
          v18 = *((_DWORD *)this + 94) ? v32 : -1;
          SendMessageW(*((HWND *)this + 39), 0x448u, v18, *((LPARAM *)&v24 + 1));
          if ( *((_DWORD *)this + 94) )
          {
            Point.x = -1;
            Point.y = 0;
            DWORD1(v24) = &Point;
            LODWORD(v24) = 0;
            SendMessageW(*((HWND *)this + 39), 0x450u, v24, *((LPARAM *)&v24 + 1));
          }
        }
        if ( (_DWORD)v32 != *((_DWORD *)this + 42) )
        {
          CMenuToolbarBase::_SetTimer((CMenuSFToolbar *)((char *)this + 248), 0x8002u);
          v19 = SendMessageW((HWND)*((_DWORD *)this + 39), 0x449u, 0LL, *((LPARAM *)&v24 + 1));
          SendMessageW(*((HWND *)this + 39), 0x448u, 0xFFFFFFFFuLL, v25);
          IUnknown_OnSelect(5, *(IUnknown **)(*((_DWORD *)this + 67) + 4), v20, v26, v28);
          SendMessageW(*((HWND *)this + 39), 0x449u, v19, v27);
        }
        if ( (*(_DWORD *)(*((_DWORD *)this + 67) + 168) & 0x400) == 0 || !*((_DWORD *)this + 94) )
        {
          v21 = *((_DWORD *)this + 60);
          if ( ((v21 & 0x20) != 0 || *((int *)this + 44) >= 0)
            && (v21 & 0x80000) != 0
            && (v30 & 4) != 0
            && (*((int *)this + 44) >= 0 || CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0, 0x39u, 0, 0)) )
          {
            DWORD1(v24) = &v32;
            LODWORD(v24) = 0;
            SendMessageW(*((HWND *)this + 39), 0x450u, v24, *((LPARAM *)&v24 + 1));
          }
        }
        if ( wParam )
          *((_QWORD *)this + 21) = v32;
      }
      if ( (*((_BYTE *)this + 332) & 2) == 0 && a2 == 2 )
      {
        *((_DWORD *)this + 42) = -1;
        *((_DWORD *)this + 44) = -1;
      }
      return 0;
    }
    v12 = SendMessageW(
            (HWND)*((_DWORD *)this + 39),
            0x451u,
            __PAIR64__(&v32, (unsigned int)wParam),
            *((LPARAM *)&v24 + 1));
    v13 = v32;
    if ( v12 )
    {
      if ( (v32 & 0x200000000LL) == 0 && (_DWORD)v32 == *((_DWORD *)this + 44) )
      {
        v29 = -32768;
        goto LABEL_20;
      }
    }
    else
    {
      if ( (_DWORD)v32 == -1 || (v32 & 0x200000000LL) != 0 )
        goto LABEL_20;
      *((_DWORD *)this + 94) = 1;
    }
    v29 = v13;
LABEL_20:
    ButtonCmd = GetButtonCmd(*((HWND *)this + 39), v13);
    Flags = CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)((char *)this + 248), ButtonCmd);
    v30 = Flags;
    if ( (*((_DWORD *)this + 71) == ButtonCmd || (Flags & 0x44) != 0)
      && (*(_BYTE *)(*((_DWORD *)this + 67) + 168) & 2) == 0
      && CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0, 0x30u, 0, 0) )
    {
      v16 = *((_DWORD *)this + 94);
      if ( v16 || (*(_DWORD *)(*((_DWORD *)this + 67) + 168) & 0x400) == 0 )
      {
        v11 = v29;
      }
      else
      {
        v11 = -32764;
        v29 = -32764;
      }
      if ( !*((_DWORD *)this + 93) )
        goto LABEL_33;
      if ( v16 )
      {
        CMenuSFToolbar::_RemoveDescriptionFromDataObject((CMenuSFToolbar *)((char *)this - 8));
        v11 = v29;
        goto LABEL_33;
      }
      DWORD1(v24) = 1044;
      memset(&v34, 0, *(size_t *)((char *)&v24 + 4));
      LoadStringW(g_hinst, 0x3067u, Buffer, 260);
      Buffer[260] = 0;
      DataObj_SetBlob(&v34, 0x414u, (const void *)DWORD2(v24), HIDWORD(v24));
    }
    return -2147467259;
  }
  if ( (*(_BYTE *)(*((_DWORD *)this + 67) + 168) & 2) == 0
    && CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0, 0x30u, 0, 0) == 1 )
  {
    v22 = *(_DWORD *)(*((_DWORD *)this + 67) + 152);
    if ( v22 )
    {
      *(_DWORD *)(v22 + 40) |= 2u;
      DWORD1(v24) = 32777;
      KillTimer(*((HWND *)this + 64), *(UINT_PTR *)((char *)&v24 + 4));
      v23 = GetMessageFilter();
      *((_DWORD *)v23 + 86) |= 1u;
      return 0;
    }
  }
  return 1;
}
