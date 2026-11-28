/*
 * XREFs of ?GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@PA_N_NPAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A7C1F
 * Callers:
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A9303 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AAEJABW4InputDialMenuGlobalTool@In.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z @ 0x102A96A3 (-_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A9769 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AAEJW4InputDialMenuGlobalTool@InputDial.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QAEXABH@Z @ 0x10277A86 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QAEXABH@Z.c)
 */

int __fastcall InputGlobalToolHandler::GetGlobalToolActions(
        const WCHAR *a1,
        int a2,
        _BYTE *a3,
        char a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  wchar_t **v7; // esi
  int v8; // edx
  unsigned int v9; // eax
  const WCHAR *v10; // edx
  const WCHAR *v11; // ecx
  int v14; // [esp-4h] [ebp-38h]
  PCNZWCH lpString1; // [esp+10h] [ebp-24h] BYREF
  const WCHAR *v16; // [esp+14h] [ebp-20h] BYREF
  int v17; // [esp+18h] [ebp-1Ch]
  int v18; // [esp+1Ch] [ebp-18h]
  int v19; // [esp+20h] [ebp-14h]
  int v20; // [esp+30h] [ebp-4h]

  lpString1 = a1;
  v5 = 0;
  *a3 = 0;
  if ( a5 )
    a5[1] = *a5;
  v6 = 0;
  v19 = 0;
  v7 = 0;
  v8 = a2 - 2;
  if ( !v8 )
  {
    v7 = &off_104395E0;
    v14 = 8;
    goto LABEL_7;
  }
  if ( v8 == 2 )
  {
    v7 = &off_10439478;
    v14 = 18;
LABEL_7:
    v6 = v14;
    v19 = v14;
  }
  v9 = 0;
  v17 = 0;
  while ( v9 < v6 )
  {
    v18 = 20 * v9;
    v10 = (const WCHAR *)v7[5 * v9];
    v11 = v10;
    v16 = v10 + 1;
    while ( *v11++ )
      ;
    if ( CompareStringW(0x7Fu, 1u, lpString1, v11 - v16, v10, v11 - v16) == 2 )
    {
      *a3 = 1;
      if ( a5 )
      {
        v20 = 0;
        if ( a4 )
        {
          while ( v5 < (unsigned int)v7[v18 / 4u + 4] )
          {
            lpString1 = (PCNZWCH)v7[v18 / 4u + 3][v5];
            std::vector<int>::push_back(a5, (int *)&lpString1);
            ++v5;
          }
        }
        else
        {
          while ( v5 < (unsigned int)v7[v18 / 4u + 2] )
          {
            v16 = (const WCHAR *)v7[v18 / 4u + 1][v5];
            std::vector<int>::push_back(a5, (int *)&v16);
            ++v5;
          }
        }
      }
      return 0;
    }
    v6 = v19;
    v9 = ++v17;
  }
  return 0;
}
