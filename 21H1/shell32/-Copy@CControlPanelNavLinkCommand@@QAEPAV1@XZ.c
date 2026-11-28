/*
 * XREFs of ?Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ @ 0x69CF24A6
 * Callers:
 *     ?SetNavTaskCommand@CControlPanelLink@@QAEXPAVCControlPanelNavLinkCommand@@@Z @ 0x69B35716 (-SetNavTaskCommand@CControlPanelLink@@QAEXPAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GCControlPanelNavLinkCommand@@QAEPAXI@Z @ 0x69B351CC (--_GCControlPanelNavLinkCommand@@QAEPAXI@Z.c)
 *     ?SetAppletOrCommand@CControlPanelNavLinkCommand@@QAEJPBG0@Z @ 0x69CF29B3 (-SetAppletOrCommand@CControlPanelNavLinkCommand@@QAEJPBG0@Z.c)
 */

struct CControlPanelNavLinkCommand *__thiscall CControlPanelNavLinkCommand::Copy(CControlPanelNavLinkCommand *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // eax
  unsigned int v5; // edx
  char v6; // al
  unsigned int v7; // ecx
  int v8; // eax
  _DWORD *v9; // edx
  HANDLE ProcessHeap; // eax
  unsigned int v11; // ecx
  int v13; // [esp+Ch] [ebp-Ch]
  _DWORD *lpMem; // [esp+10h] [ebp-8h]
  char v15; // [esp+17h] [ebp-1h]

  v2 = operator new(0x20u);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
    v2[3] = 0;
    *((_WORD *)v2 + 8) = 0;
    v2[5] = 0;
    v2[6] = 0;
    v2[7] = 0;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    *v3 = *(_DWORD *)this;
    v3[1] = *((_DWORD *)this + 1);
    if ( *((_BYTE *)this + 17) )
      *((_BYTE *)v3 + 17) = 1;
    v4 = *((_DWORD *)this + 6);
    if ( v4 )
    {
      lpMem = operator new[](8 * v4);
      if ( lpMem )
      {
        v5 = *((_DWORD *)this + 6);
        v6 = 1;
        v15 = 1;
        v7 = 0;
        v13 = 0;
        if ( v5 )
        {
          while ( 1 )
          {
            if ( !v6 )
              goto LABEL_23;
            v8 = *(_DWORD *)(*((_DWORD *)this + 7) + 8 * v7);
            if ( v8 == 1 )
              break;
            if ( v8 == 2 )
            {
              v9 = lpMem;
              lpMem[2 * v7] = 2;
              goto LABEL_17;
            }
            v15 = 0;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, lpMem);
            v7 = v13;
LABEL_19:
            v5 = *((_DWORD *)this + 6);
            v13 = ++v7;
            if ( v7 >= v5 )
            {
              if ( !v15 )
                goto LABEL_23;
              goto LABEL_21;
            }
            v6 = v15;
          }
          v9 = lpMem;
          lpMem[2 * v7] = 1;
LABEL_17:
          v9[2 * v7 + 1] = *(_DWORD *)(*((_DWORD *)this + 7) + 8 * v7 + 4);
          goto LABEL_19;
        }
LABEL_21:
        v3[5] = *((_DWORD *)this + 5);
        v3[6] = v5;
        v3[7] = lpMem;
      }
      else
      {
        CControlPanelNavLinkCommand::`scalar deleting destructor'(
          (CControlPanelNavLinkCommand *)v3,
          (unsigned int)std::nothrow);
        v3 = 0;
      }
    }
LABEL_23:
    if ( v3 )
    {
      if ( *((_BYTE *)this + 16) )
        *((_BYTE *)v3 + 16) = 1;
      if ( *((_DWORD *)this + 2)
        && CControlPanelNavLinkCommand::SetAppletOrCommand(
             (CControlPanelNavLinkCommand *)v3,
             *((LPCWSTR *)this + 2),
             *((const unsigned __int16 **)this + 3)) < 0 )
      {
        CControlPanelNavLinkCommand::`scalar deleting destructor'((CControlPanelNavLinkCommand *)v3, v11);
        return 0;
      }
    }
  }
  return (struct CControlPanelNavLinkCommand *)v3;
}
