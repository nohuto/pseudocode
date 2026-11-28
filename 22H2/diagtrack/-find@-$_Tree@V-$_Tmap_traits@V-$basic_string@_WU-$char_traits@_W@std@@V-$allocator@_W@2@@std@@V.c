/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18006519C
 * Callers:
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18006357C (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18006505C (-GetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_str.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>,0>>::find(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rdi
  _QWORD *v7; // rax
  __int64 *v8; // rbx
  _QWORD *v9; // rdx
  unsigned __int64 v10; // r12
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rbp
  __int64 v13; // r8
  int v14; // eax
  int v15; // ebp
  _QWORD *v16; // rdx
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r8
  int v20; // eax
  int v21; // ebx
  _QWORD *result; // rax

  v3 = *(_QWORD **)a1;
  v7 = *(_QWORD **)a1;
  v8 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      v9 = a3;
      v10 = a3[2];
      if ( a3[3] >= 8uLL )
        v9 = (_QWORD *)*a3;
      v11 = v8 + 4;
      v12 = v8[6];
      if ( (unsigned __int64)v8[7] >= 8 )
        v11 = (_QWORD *)*v11;
      v13 = a3[2];
      if ( v10 >= v12 )
        v13 = v8[6];
      v14 = _o__wcsnicmp(v11, v9, v13);
      if ( v14 )
        v15 = v14;
      else
        v15 = v12 - v10;
      if ( v15 >= 0 )
      {
        v3 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v7 = *(_QWORD **)a1;
  }
  if ( v3 == v7 )
    goto LABEL_28;
  v16 = v3 + 4;
  v17 = v3[6];
  if ( v3[7] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v18 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v19 = v3[6];
  if ( v17 >= v18 )
    v19 = v18;
  v20 = _o__wcsnicmp(a3, v16, v19);
  v21 = v20 ? v20 : v18 - v17;
  if ( v21 < 0 )
LABEL_28:
    v3 = *(_QWORD **)a1;
  result = a2;
  *a2 = v3;
  return result;
}
