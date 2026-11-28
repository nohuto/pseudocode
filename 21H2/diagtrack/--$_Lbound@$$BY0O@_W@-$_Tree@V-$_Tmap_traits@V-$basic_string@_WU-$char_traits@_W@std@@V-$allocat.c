/*
 * XREFs of ??$_Lbound@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEAY0O@$$CB_W@Z @ 0x1801296D4
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180023518 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Lbound<wchar_t [14]>(
        __int64 *a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbx
  _QWORD *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // r8
  int v6; // eax

  v1 = (__int64 *)*a1;
  v2 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v2 + 25) )
  {
    v3 = v2 + 4;
    v4 = v2[6];
    if ( (unsigned __int64)v2[7] >= 8 )
      v3 = (_QWORD *)*v3;
    v5 = v2[6];
    if ( v4 > 0xD )
      v5 = 13LL;
    v6 = _o__wcsnicmp(v3, L"kill-duration", v5);
    if ( !v6 )
      v6 = v4 - 13;
    if ( v6 >= 0 )
    {
      v1 = v2;
      v2 = (__int64 *)*v2;
    }
    else
    {
      v2 = (__int64 *)v2[2];
    }
  }
  return v1;
}
