/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x18004F450
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004EE50 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004F05C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004F334 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x1800D9260 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D9DA8 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180212BB0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x180213920 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(_WORD *a1, char **a2)
{
  char *v2; // r11
  __int64 v3; // rax
  const wchar_t *v4; // rdx
  __int64 v5; // r9
  bool v6; // cc
  wchar_t v7; // r8
  const wchar_t *v8; // rdx
  __int64 v9; // r9
  bool v10; // cc
  wchar_t v11; // r8
  const wchar_t *v12; // rdx
  __int64 v13; // r9
  bool v14; // cc
  wchar_t v15; // r8
  const wchar_t *v16; // rdx
  __int64 v17; // r9
  bool v18; // cc
  wchar_t v19; // r8
  const wchar_t *v20; // rdx
  __int64 v21; // r9
  bool v22; // cc
  wchar_t v23; // r8
  const wchar_t *v24; // rdx
  __int64 v25; // r9
  bool v26; // cc
  wchar_t v27; // r8
  const wchar_t *v28; // rdx
  __int64 v29; // r9
  bool v30; // cc
  wchar_t v31; // r8
  const wchar_t *v32; // rdx
  __int64 v33; // r9
  bool v34; // cc
  wchar_t v35; // r8
  const wchar_t *v36; // rdx
  __int64 v37; // r9
  bool v38; // cc
  wchar_t v39; // r8
  const wchar_t *v40; // rdx
  __int64 v41; // r9
  bool v42; // cc
  wchar_t v43; // r8
  const wchar_t *v44; // rdx
  __int64 v45; // r9
  bool v46; // cc
  wchar_t v47; // r8
  const wchar_t *v48; // rdx
  __int64 v49; // r9
  bool v50; // cc
  wchar_t v51; // r8
  const wchar_t *v52; // rdx
  __int64 v53; // r9
  bool v54; // cc
  wchar_t v55; // r8
  unsigned __int16 v56; // r8
  const wchar_t *v57; // rdx
  signed __int64 v58; // r11
  bool v59; // cc
  wchar_t v60; // r8

  v2 = *a2;
  if ( (unsigned __int64)(a2[1] - *a2 - 40) < 0x28 )
  {
    v3 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    if ( v3 == 4 )
    {
      v4 = L"_pid";
      v5 = 4LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v6 = *(_WORD *)v2 <= 0x5Fu;
        while ( v6 )
        {
          if ( v5 == 1 )
          {
            *a1 = 1;
            return a1;
          }
          v7 = *(const wchar_t *)((char *)v4++ + v2 - (char *)L"_pid" + 2);
          --v5;
          v6 = v7 <= *v4;
          if ( v7 < *v4 )
            break;
        }
      }
      v8 = L"_tid";
      v9 = 4LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v10 = *(_WORD *)v2 <= 0x5Fu;
        while ( v10 )
        {
          if ( v9 == 1 )
          {
            *a1 = 2;
            return a1;
          }
          v11 = *(const wchar_t *)((char *)v8++ + v2 - (char *)L"_tid" + 2);
          --v9;
          v10 = v11 <= *v8;
          if ( v11 < *v8 )
            break;
        }
      }
      v12 = L"_aid";
      v13 = 4LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v14 = *(_WORD *)v2 <= 0x5Fu;
        while ( v14 )
        {
          if ( v13 == 1 )
          {
            *a1 = 3;
            return a1;
          }
          v15 = *(const wchar_t *)((char *)v12++ + v2 - (char *)L"_aid" + 2);
          --v13;
          v14 = v15 <= *v12;
          if ( v15 < *v12 )
            break;
        }
      }
    }
    if ( v3 == 7 )
    {
      v16 = L"_opcode";
      v17 = 7LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v18 = *(_WORD *)v2 <= 0x5Fu;
        while ( v18 )
        {
          if ( v17 == 1 )
          {
            *a1 = 4;
            return a1;
          }
          v19 = *(const wchar_t *)((char *)v16++ + v2 - (char *)L"_opcode" + 2);
          --v17;
          v18 = v19 <= *v16;
          if ( v19 < *v16 )
            break;
        }
      }
    }
    if ( v3 == 10 )
    {
      v20 = L"_timestamp";
      v21 = 10LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v22 = *(_WORD *)v2 <= 0x5Fu;
        while ( v22 )
        {
          if ( v21 == 1 )
          {
            *a1 = 5;
            return a1;
          }
          v23 = *(const wchar_t *)((char *)v20++ + v2 - (char *)L"_timestamp" + 2);
          --v21;
          v22 = v23 <= *v20;
          if ( v23 < *v20 )
            break;
        }
      }
    }
    if ( v3 == 6 )
    {
      v24 = L"_appid";
      v25 = 6LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v26 = *(_WORD *)v2 <= 0x5Fu;
        while ( v26 )
        {
          if ( v25 == 1 )
          {
            *a1 = 6;
            return a1;
          }
          v27 = *(const wchar_t *)((char *)v24++ + v2 - (char *)L"_appid" + 2);
          --v25;
          v26 = v27 <= *v24;
          if ( v27 < *v24 )
            break;
        }
      }
    }
    if ( v3 == 7 )
    {
      v28 = L"_appver";
      v29 = 7LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v30 = *(_WORD *)v2 <= 0x5Fu;
        while ( v30 )
        {
          if ( v29 == 1 )
          {
            *a1 = 7;
            return a1;
          }
          v31 = *(const wchar_t *)((char *)v28++ + v2 - (char *)L"_appver" + 2);
          --v29;
          v30 = v31 <= *v28;
          if ( v31 < *v28 )
            break;
        }
      }
    }
    if ( v3 == 5 )
    {
      v32 = L"_cpid";
      v33 = 5LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v34 = *(_WORD *)v2 <= 0x5Fu;
        while ( v34 )
        {
          if ( v33 == 1 )
          {
            *a1 = 8;
            return a1;
          }
          v35 = *(const wchar_t *)((char *)v32++ + v2 - (char *)L"_cpid" + 2);
          --v33;
          v34 = v35 <= *v32;
          if ( v35 < *v32 )
            break;
        }
      }
    }
    if ( v3 == 10 )
    {
      v36 = L"_eventname";
      v37 = 10LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v38 = *(_WORD *)v2 <= 0x5Fu;
        while ( v38 )
        {
          if ( v37 == 1 )
          {
            *a1 = 9;
            return a1;
          }
          v39 = *(const wchar_t *)((char *)v36++ + v2 - (char *)L"_eventname" + 2);
          --v37;
          v38 = v39 <= *v36;
          if ( v39 < *v36 )
            break;
        }
      }
    }
    if ( v3 == 12 )
    {
      v40 = L"_containerid";
      v41 = 12LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v42 = *(_WORD *)v2 <= 0x5Fu;
        while ( v42 )
        {
          if ( v41 == 1 )
          {
            *a1 = 10;
            return a1;
          }
          v43 = *(const wchar_t *)((char *)v40++ + v2 - (char *)L"_containerid" + 2);
          --v41;
          v42 = v43 <= *v40;
          if ( v43 < *v40 )
            break;
        }
      }
    }
    if ( v3 == 4 )
    {
      v44 = L"_sid";
      v45 = 4LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v46 = *(_WORD *)v2 <= 0x5Fu;
        while ( v46 )
        {
          if ( v45 == 1 )
          {
            *a1 = 11;
            return a1;
          }
          v47 = *(const wchar_t *)((char *)v44++ + v2 - (char *)L"_sid" + 2);
          --v45;
          v46 = v47 <= *v44;
          if ( v47 < *v44 )
            break;
        }
      }
    }
    if ( v3 == 7 )
    {
      v48 = L"_bootid";
      v49 = 7LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v50 = *(_WORD *)v2 <= 0x5Fu;
        while ( v50 )
        {
          if ( v49 == 1 )
          {
            *a1 = 12;
            return a1;
          }
          v51 = *(const wchar_t *)((char *)v48++ + v2 - (char *)L"_bootid" + 2);
          --v49;
          v50 = v51 <= *v48;
          if ( v51 < *v48 )
            break;
        }
      }
    }
    if ( v3 == 13 )
    {
      v52 = L"_appsessionid";
      v53 = 13LL;
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v54 = *(_WORD *)v2 <= 0x5Fu;
        while ( v54 )
        {
          if ( v53 == 1 )
          {
            *a1 = 13;
            return a1;
          }
          v55 = *(const wchar_t *)((char *)v52++ + v2 - (char *)L"_appsessionid" + 2);
          --v53;
          v54 = v55 <= *v52;
          if ( v55 < *v52 )
            break;
        }
      }
    }
    if ( v3 == 8 )
    {
      v56 = *(_WORD *)v2;
      v57 = L"_shellid";
      if ( *(_WORD *)v2 >= 0x5Fu )
      {
        v58 = v2 - (char *)L"_shellid";
        v59 = v56 <= 0x5Fu;
        while ( v59 )
        {
          if ( v3 == 1 )
          {
            *a1 = 14;
            return a1;
          }
          v60 = *(const wchar_t *)((char *)v57++ + v58 + 2);
          --v3;
          v59 = v60 <= *v57;
          if ( v60 < *v57 )
            break;
        }
      }
    }
  }
  *a1 = 0;
  return a1;
}
