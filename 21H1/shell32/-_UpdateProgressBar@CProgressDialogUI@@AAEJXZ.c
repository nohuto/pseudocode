/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AAEJXZ @ 0x69BC41A4
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2 (-_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ @ 0x69BC2494 (-_EnsureTaskbarProgress@CProgressDialogUI@@AAEJXZ.c)
 *     __ProgressSetMarqueeMode@8 @ 0x69BC4EBC (__ProgressSetMarqueeMode@8.c)
 */

int __thiscall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  unsigned int v1; // edx
  unsigned __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned __int64 v8; // rax
  int v9; // eax
  int v10; // esi
  HWND v11; // ecx
  unsigned int v12; // eax
  void (__thiscall *v13)(_DWORD, _DWORD, _DWORD, int); // ecx
  void (__thiscall *v14)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v15; // esi
  int v16; // eax
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int64 v20; // [esp-8h] [ebp-34h]
  LPARAM v21; // [esp+0h] [ebp-2Ch]
  int v22; // [esp+Ch] [ebp-20h]
  _BYTE wParam[12]; // [esp+10h] [ebp-1Ch] BYREF
  unsigned __int64 v24; // [esp+1Ch] [ebp-10h] BYREF

  *(_QWORD *)wParam = 0xFFFFFFFFLL;
  v1 = 1;
  v22 = -2147467259;
  v24 = 1LL;
  v3 = 0LL;
  *(_DWORD *)&wParam[8] = 0;
  v4 = *((_DWORD *)this + 80);
  if ( v4 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int64 *, _BYTE *))(*(_DWORD *)v4 + 16))(
           *(_DWORD *)(*(_DWORD *)v4 + 16),
           *((_DWORD *)this + 80),
           &v24,
           &wParam[4]);
    v3 = __PAIR64__(*(unsigned int *)&wParam[4], *(unsigned int *)&wParam[8]);
    v22 = v5;
    if ( v5 >= 0 )
    {
      v6 = HIDWORD(v24);
      if ( v24 >= *(_QWORD *)&wParam[4] && *(_QWORD *)&wParam[4] && !*((_QWORD *)this + 50) )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 80) + 20))(
          *(_DWORD *)(**((_DWORD **)this + 80) + 20),
          *((_DWORD *)this + 80),
          (char *)this + 400);
        v3 = __PAIR64__(*(unsigned int *)&wParam[4], *(unsigned int *)&wParam[8]);
        v6 = HIDWORD(v24);
      }
      v1 = v24;
      if ( v6 >= (unsigned int)v3 && (v6 > (unsigned int)v3 || (unsigned int)v24 > HIDWORD(v3)) )
      {
        *(_DWORD *)wParam = 1000;
        goto LABEL_19;
      }
      if ( !v3 )
        goto LABEL_19;
      if ( (*(_BYTE *)(*((_DWORD *)this + 41) + 116) & 4) != 0 )
      {
        if ( !*((_QWORD *)this + 49) )
        {
          *((_DWORD *)this + 98) = HIDWORD(v3);
          *((_DWORD *)this + 99) = v3;
        }
        v20 = *((_QWORD *)this + 49);
        LODWORD(v3) = 1000 * ((__PAIR64__(v3, HIDWORD(v3)) - __PAIR64__(HIDWORD(v24), v1)) >> 32);
        v7 = HIDWORD(v3) - v1;
      }
      else
      {
        v20 = __PAIR64__(*(unsigned int *)&wParam[8], HIDWORD(v3));
        LODWORD(v3) = 1000 * v6;
        v7 = v24;
      }
      v8 = __PAIR64__(((1000 * (unsigned __int64)v7) >> 32) + v3, 1000 * v7) / v20;
      LODWORD(v3) = *(_DWORD *)&wParam[8];
      *(_DWORD *)wParam = v8;
    }
    v1 = v24;
  }
LABEL_19:
  v9 = *((_DWORD *)this + 41);
  v10 = 0;
  if ( (*(_BYTE *)(v9 + 116) & 0x12) != 0
    || (*(_BYTE *)(v9 + 60) & 0x20) != 0
    || *(_DWORD *)(v9 + 84)
    || !v3
    || HIDWORD(v24) >= (unsigned int)v3 && (HIDWORD(v24) > (unsigned int)v3 || v1 > HIDWORD(v3)) )
  {
    v10 = 1;
  }
  if ( *((_DWORD *)this + 59) == v10 )
    goto LABEL_33;
  v11 = (HWND)*((_DWORD *)this + 45);
  *((_DWORD *)this + 59) = v10;
  _ProgressSetMarqueeMode(v11, v10);
  SendMessageW(*((HWND *)this + 45), 0x401u, 0x3E8000000000000uLL, v21);
  if ( v10 )
  {
    if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    {
      v13 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 43) + 40);
      v13(v13, *((_DWORD *)this + 43), *((_DWORD *)this + 44), 1);
    }
    goto LABEL_33;
  }
  v12 = *(_DWORD *)wParam;
  if ( *(int *)wParam > -1 )
  {
    SendMessageW(*((HWND *)this + 45), 0x402u, *(unsigned int *)wParam, v21);
LABEL_33:
    v12 = *(_DWORD *)wParam;
  }
  if ( !*((_DWORD *)this + 59) )
  {
    SendMessageW(*((HWND *)this + 45), 0x402u, v12, v21);
    if ( CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    {
      v14 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 43) + 36);
      v14(
        v14,
        *((_DWORD *)this + 43),
        *((_DWORD *)this + 44),
        v24,
        HIDWORD(v24),
        *(_DWORD *)&wParam[4],
        *(_DWORD *)&wParam[8]);
    }
  }
  v15 = *(_DWORD *)(*((_DWORD *)this + 41) + 60) & 0x10;
  v16 = v15 != 0;
  if ( *((_DWORD *)this + 60) != v16 )
  {
    *((_DWORD *)this + 60) = v16;
    v17 = StrToID(L"progressbar");
    Descendent = DirectUI::Element::FindDescendent(this, v17);
    DirectUI::Element::SetVisible(Descendent, v15 != 0);
  }
  return v22;
}
