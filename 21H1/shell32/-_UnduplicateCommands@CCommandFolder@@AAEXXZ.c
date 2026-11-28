/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AAEXXZ @ 0x69BBEEAE
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x69BBE97C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJI@Z @ 0x69BBE503 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

void __thiscall CCommandFolder::_UnduplicateCommands(CCommandFolder *this)
{
  unsigned int v1; // ebx
  CCommandFolder *v2; // edi
  _DWORD *v3; // eax
  int v4; // ecx
  int v5; // ecx
  unsigned int v6; // edi
  int v7; // ecx
  int v8; // ecx
  size_t v9; // [esp+0h] [ebp-44h]
  int StackCookie; // [esp+10h] [ebp-34h]
  int v12; // [esp+18h] [ebp-2Ch]
  _DWORD *v13; // [esp+1Ch] [ebp-28h]
  _BYTE Buf1[16]; // [esp+20h] [ebp-24h] BYREF
  _DWORD Buf2[4]; // [esp+30h] [ebp-14h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    v2 = this;
    v3 = (_DWORD *)((char *)this + 36);
    v4 = 0;
    v13 = v3;
    v12 = 0;
    do
    {
      v5 = *(_DWORD *)(v4 + *v3);
      if ( v5 )
      {
        if ( (*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v5 + 24))(
               *(_DWORD *)(*(_DWORD *)v5 + 24),
               v5,
               Buf1) >= 0 )
        {
          LODWORD(v9) = 16;
          if ( memcmp(Buf1, &GUID_NULL, v9) )
          {
            v6 = *((_DWORD *)v2 + 10) - 1;
            if ( v6 > v1 )
            {
              v7 = 12 * v6;
              StackCookie = 12 * v6;
              do
              {
                v8 = *(_DWORD *)(v7 + *v13);
                if ( v8
                  && (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v8 + 24))(
                       *(_DWORD *)(*(_DWORD *)v8 + 24),
                       v8,
                       Buf2) >= 0 )
                {
                  LODWORD(v9) = 16;
                  if ( !memcmp(Buf1, Buf2, v9) )
                    CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                      v13,
                      v1,
                      v6);
                }
                StackCookie -= 12;
                --v6;
                v7 = StackCookie;
              }
              while ( v6 > v1 );
            }
            v2 = this;
          }
        }
      }
      v12 += 12;
      v3 = (_DWORD *)((char *)v2 + 36);
      v4 = v12;
      ++v1;
    }
    while ( v1 < *((_DWORD *)v2 + 10) );
  }
}
