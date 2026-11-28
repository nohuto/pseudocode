/*
 * XREFs of ?Exec@CMenuDeskBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD1550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?AdjustForTheme@CMenuDeskBar@@IAEXXZ @ 0x69CD1447 (-AdjustForTheme@CMenuDeskBar@@IAEXXZ.c)
 *     ?SetExpandedBorder@@YGXPAUHWND__@@H@Z @ 0x69CD1B3B (-SetExpandedBorder@@YGXPAUHWND__@@H@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IAEJPAU_POINTL@@PAU_RECTL@@K@Z @ 0x69CD25AC (-_PositionWindow@CMenuDeskBar@@IAEJPAU_POINTL@@PAU_RECTL@@K@Z.c)
 */

int __stdcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  unsigned int v7; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-8h]
  const struct _GUID *v9; // [esp+0h] [ebp-8h]
  HWND v10; // [esp+0h] [ebp-8h]
  const struct _GUID *v11; // [esp+4h] [ebp-4h]
  const struct _GUID *v12; // [esp+4h] [ebp-4h]
  int v13; // [esp+4h] [ebp-4h]

  if ( a2 )
  {
    if ( IsEqualGUID(v8, v11) )
    {
      if ( !a3 )
      {
        (*(void (__thiscall **)(_DWORD, char *, int))(*((_DWORD *)this + 19) + 36))(
          *(_DWORD *)(*((_DWORD *)this + 19) + 36),
          (char *)this + 76,
          1);
        return 0;
      }
      return -2147221248;
    }
    if ( IsEqualGUID(v9, v12) )
    {
      switch ( a3 )
      {
        case 1u:
          a6->vt = 3;
          a6->lVal = *((_DWORD *)this + 28);
          return 0;
        case 2u:
          if ( (*((_BYTE *)this + 140) & 1) != 0 )
          {
            if ( (*((_BYTE *)this + 160) & 1) != 0 )
              CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)((char *)this + 92), (struct _RECTL *)this + 9, 0);
            else
              CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)((char *)this + 92), 0, 0);
          }
          return 0;
        case 3u:
          v7 = *((_DWORD *)this + 40);
          if ( ((v7 >> 1) & 1) != a4 && (v7 & 4) == 0 )
          {
            *((_DWORD *)this + 40) = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(2 * a4)) & 2;
            SetExpandedBorder(v10, v13);
          }
          return 0;
        case 4u:
          *((_DWORD *)this + 40) = *((_DWORD *)this + 40) & 0xFFFFFFFB | (a4 != 0 ? 4 : 0);
          CMenuDeskBar::AdjustForTheme(this);
          break;
        case 5u:
          *((_DWORD *)this + 41) = a4 != 0;
          SetWindowPos(*((HWND *)this + 6), 0, 0, 0, 0, 0, 0x36u);
          break;
        default:
          return -2147221248;
      }
    }
  }
  return MayExecForward(*((_DWORD *)this + 9), 1, a2, a3, a4, a5, a6);
}
