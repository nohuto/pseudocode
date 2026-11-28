/*
 * XREFs of ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x100F76A1 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 *     ??$_Unique@PAVString@Internal@Windows@@@std@@YGPAVString@Internal@Windows@@PAV123@0@Z @ 0x101D81DB (--$_Unique@PAVString@Internal@Windows@@@std@@YGPAVString@Internal@Windows@@PAV123@0@Z.c)
 *     ?_Reallocate@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IAEXI@Z @ 0x101DDEEB (-_Reallocate@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@st.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IAEXXZ @ 0x101DE07A (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IAE.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x101DE3E3 (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QAE.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAEX$$QAVString@Internal@Windows@@@Z @ 0x101DE5BF (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

int __stdcall BroadcastDVRComponent::GetSortedUniqueProcessList(int *a1, int a2)
{
  int v2; // edi
  int v3; // esi
  unsigned int v4; // eax
  HRESULT v5; // eax
  HSTRING *v6; // eax
  HSTRING v8; // [esp+0h] [ebp-44h]
  HSTRING *v9; // [esp+4h] [ebp-40h]
  int v10; // [esp+8h] [ebp-3Ch]
  HSTRING *v11; // [esp+10h] [ebp-34h] BYREF
  HSTRING *v12; // [esp+14h] [ebp-30h]
  int v13; // [esp+18h] [ebp-2Ch]
  _BYTE v14[4]; // [esp+1Ch] [ebp-28h] BYREF
  int v15; // [esp+20h] [ebp-24h]
  void *v16; // [esp+24h] [ebp-20h]
  void *v17; // [esp+28h] [ebp-1Ch]
  HSTRING newString; // [esp+2Ch] [ebp-18h] BYREF
  HSTRING string[4]; // [esp+30h] [ebp-14h] BYREF
  int v20; // [esp+40h] [ebp-4h]
  void *retaddr; // [esp+48h] [ebp+4h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  v20 = 1;
  v2 = a1[1];
  v3 = *a1;
  v4 = (v2 - *a1) >> 3;
  if ( v4 )
  {
    if ( v4 > 0x3FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    std::vector<Windows::Internal::String>::_Reallocate((a1[1] - *a1) >> 3);
    v2 = a1[1];
    v3 = *a1;
  }
  while ( 1 )
  {
    v15 = v3;
    if ( v3 == v2 )
      break;
    string[0] = 0;
    LOBYTE(v20) = 2;
    v5 = WindowsDuplicateString(*(HSTRING *)(v3 + 4), &newString);
    v17 = (void *)Windows::Internal::String::FreeAndAssignOnSuccess(newString, v5, string, v8, v9);
    if ( (int)v17 < 0 )
    {
      v16 = retaddr;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v17,
        (unsigned int)v8,
        (const char *)v9,
        v10);
      LOBYTE(v20) = 1;
      if ( string[0] )
        WindowsDeleteString(string[0]);
      goto LABEL_14;
    }
    std::vector<Windows::Internal::String>::push_back(string);
    LOBYTE(v20) = 1;
    if ( string[0] )
      WindowsDeleteString(string[0]);
    v3 += 8;
  }
  std::_Sort<Windows::Internal::String *,int>((int)v11, v12, v12 - v11);
  v6 = std::_Unique<Windows::Internal::String *>(v11, v12);
  std::vector<Windows::Internal::String>::erase(v14, v6, v12);
  v20 = 0;
  if ( (HSTRING **)a2 != &v11 )
  {
    std::vector<Windows::Internal::String>::_Tidy(a2);
    *(_DWORD *)a2 = v11;
    *(_DWORD *)(a2 + 4) = v12;
    *(_DWORD *)(a2 + 8) = v13;
    v11 = 0;
    v12 = 0;
    v13 = 0;
  }
LABEL_14:
  v20 = -1;
  return std::vector<Windows::Internal::String>::_Tidy(&v11);
}
