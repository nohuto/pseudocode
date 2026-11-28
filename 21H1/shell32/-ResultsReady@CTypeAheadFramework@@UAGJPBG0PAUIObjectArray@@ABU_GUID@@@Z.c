/*
 * XREFs of ?ResultsReady@CTypeAheadFramework@@UAGJPBG0PAUIObjectArray@@ABU_GUID@@@Z @ 0x69CA9570
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_IsQueryCurrent@CTypeAheadFramework@@AAE_NPBG0@Z @ 0x69CA9B6E (-_IsQueryCurrent@CTypeAheadFramework@@AAE_NPBG0@Z.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AAEJXZ @ 0x69CAA3A3 (-_ProcessNewResults@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_StoreProviderResults@CTypeAheadFramework@@AAEJIPAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PAUIObjectArray@@@Z @ 0x69CAAFB6 (-_StoreProviderResults@CTypeAheadFramework@@AAEJIPAV-$CCoSimpleArray@V-$CComPtr@UISearchTypeAhea.c)
 */

int __stdcall CTypeAheadFramework::ResultsReady(
        CTypeAheadFramework *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IObjectArray *a4,
        const struct _GUID *a5)
{
  int v5; // esi
  int v6; // ecx
  char *v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-Ch]
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]
  const struct _GUID *v12; // [esp+4h] [ebp-8h]

  v5 = -2147467259;
  if ( !CTypeAheadFramework::_IsQueryCurrent((CTypeAheadFramework *)((char *)this - 4), a2, a3) )
    return v5;
  if ( IsEqualGUID(v9, v11) )
  {
    *((_DWORD *)this + 49) = 1;
    v7 = (char *)this + 176;
  }
  else
  {
    if ( !IsEqualGUID(v10, v12) )
      goto LABEL_7;
    *((_DWORD *)this + 56) = 1;
    v7 = (char *)this + 204;
  }
  v5 = CTypeAheadFramework::_StoreProviderResults(v6, (int)v7, a4);
LABEL_7:
  if ( v5 >= 0 )
    return CTypeAheadFramework::_ProcessNewResults((CTypeAheadFramework *)((char *)this - 4));
  return v5;
}
