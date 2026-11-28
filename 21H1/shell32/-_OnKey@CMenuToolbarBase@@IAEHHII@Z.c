/*
 * XREFs of ?_OnKey@CMenuToolbarBase@@IAEHHII@Z @ 0x69CE0410
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477 (-PostPopup@CMenuToolbarBase@@QAEXHHH@Z.c)
 */

int __thiscall CMenuToolbarBase::_OnKey(CMenuToolbarBase *this, int a2, unsigned int a3, unsigned int a4)
{
  HWND v5; // esi
  int v6; // eax
  bool v7; // zf
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int ButtonCmd; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  struct IUnknown *v19; // ecx
  struct IUnknown *v20; // ecx
  int v21; // [esp-4h] [ebp-18h]
  LPARAM v22; // [esp+0h] [ebp-14h]
  unsigned int v23; // [esp+0h] [ebp-14h]
  const struct _GUID *v24; // [esp+4h] [ebp-10h]
  int v25; // [esp+Ch] [ebp-8h]
  unsigned int v26; // [esp+10h] [ebp-4h]

  v5 = (HWND)*((_DWORD *)this + 2);
  v6 = *(_DWORD *)(*((_DWORD *)this + 5) + 152);
  if ( v6 )
    *(_DWORD *)(v6 + 8) = 1;
  v7 = (GetWindowLongW(v5, -20) & 0x400000) == 0;
  v8 = a3;
  v26 = a3;
  if ( !v7 )
  {
    if ( a3 == 37 )
    {
      v21 = 39;
    }
    else
    {
      if ( a3 != 39 )
        goto LABEL_9;
      v21 = 37;
    }
    v8 = v21;
    v26 = v21;
  }
LABEL_9:
  v9 = v8 - 32;
  if ( !v9 )
  {
    if ( (*(_DWORD *)(*((_DWORD *)this + 5) + 188) & 0x200000) != 0 || (*((_BYTE *)this + 84) & 1) == 0 )
    {
      if ( (*((_BYTE *)this + 84) & 2) != 0 )
        MessageBeep(0);
    }
    else
    {
      (*(void (__thiscall **)(CMenuToolbarBase *, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
        this,
        *((_DWORD *)this + 9),
        25,
        0,
        0);
      (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 116))(this, 1);
    }
    return 1;
  }
  v10 = v9 - 5;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        if ( (*((_DWORD *)this + 6) & 0x1000) != 0
          && (v17 = SendMessageW(v5, 0x447u, 0LL, v22), *((_DWORD *)this + 9) == GetButtonCmd(v5, v17)) )
        {
          (*(void (__thiscall **)(CMenuToolbarBase *))(*(_DWORD *)this + 120))(this);
        }
        else if ( (*((_BYTE *)this + 84) & 2) != 0 )
        {
          goto LABEL_23;
        }
        return 0;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 6 )
        {
          v14 = SendMessageW(v5, 0x447u, 0LL, v22);
          ButtonCmd = GetButtonCmd(v5, v14);
          (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 176))(this, ButtonCmd);
        }
        return 0;
      }
    }
    if ( (*((_BYTE *)this + 84) & 2) == 0 )
    {
LABEL_23:
      v18 = SendMessageW(v5, 0x447u, 0LL, v22);
      v25 = GetButtonCmd(v5, v18);
      if ( ((*(int (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 60))(this, v25) & 8) != 0 )
      {
        CMenuToolbarBase::PostPopup((struct IUnknown **)this, v25, 0, 1u);
      }
      else if ( v26 == 39 )
      {
        IUnknown_OnSelect(4, *(IUnknown **)(*((_DWORD *)this + 5) + 4), v19, v23, v24);
      }
      return 1;
    }
    return 0;
  }
  (*(void (__thiscall **)(CMenuToolbarBase *, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)this + 48))(this, 0, 54, 0, 0);
  if ( (*((_BYTE *)this + 84) & 2) == 0 )
    return 0;
  IUnknown_OnSelect(3, *(IUnknown **)(*((_DWORD *)this + 5) + 4), v20, v22, (const struct _GUID *)HIDWORD(v22));
  return 1;
}
