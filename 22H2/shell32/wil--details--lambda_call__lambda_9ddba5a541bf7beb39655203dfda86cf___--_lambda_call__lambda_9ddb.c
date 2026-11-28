/*
 * XREFs of wil::details::lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___::_lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___ @ 0x1804E4048
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$3 @ 0x1804EBAC7 (_CNewMenu--_InitMenuPopup_--_1_--dtor$3.c)
 * Callees:
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800CA224 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 */

void __fastcall wil::details::lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___::_lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___(
        __int64 a1,
        unsigned int a2)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    FreeNewMenuEntries(*(_QWORD **)a1, a2);
  }
}
