/*
 * XREFs of ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800B63A0
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180017AD0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180034D40 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004B950 (--$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1800B4B50 (-DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rsi
  void *v14; // rcx
  const struct std::nothrow_t *v15; // rdx
  size_t v16; // rcx
  void *v17; // rax
  const struct std::nothrow_t *v18; // rdx
  signed __int64 v19; // rcx
  _BYTE *v20; // r8

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
LABEL_23:
    std::_Xlength_error("string too long");
  v8 = *(_QWORD *)(a1 + 24);
  v9 = a2 | 7;
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v4 = v10 + v8;
      if ( v9 >= v10 + v8 )
        v4 = v9;
    }
  }
  v11 = 2 * (v4 + 1);
  if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
  {
    v11 = -1LL;
  }
  else if ( v11 < 0x1000 )
  {
    if ( v11 )
      v12 = operator new(2 * (v4 + 1));
    else
      v12 = 0LL;
    goto LABEL_10;
  }
  v16 = v11 + 39;
  if ( v11 + 39 < v11 )
    v16 = -1LL;
  v17 = operator new(v16);
  if ( !v17 )
  {
LABEL_22:
    _o__invalid_parameter_noinfo_noreturn(v19, v18);
    __debugbreak();
    goto LABEL_23;
  }
  v12 = (_QWORD *)(((unsigned __int64)v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v12 - 1) = v17;
LABEL_10:
  *(_QWORD *)(a1 + 24) = v4;
  *(_QWORD *)(a1 + 16) = a2;
  memcpy_0(v12, a4, 2 * a2);
  *((_WORD *)v12 + a2) = 0;
  if ( v8 >= 8 )
  {
    v14 = *(void **)a1;
    v15 = (const struct std::nothrow_t *)(2 * v8 + 2);
    if ( (unsigned __int64)v15 < 0x1000 )
    {
      operator delete(v14, v15);
      goto LABEL_11;
    }
    v20 = (_BYTE *)*((_QWORD *)v14 - 1);
    v18 = (const struct std::nothrow_t *)(2 * v8 + 41);
    v19 = (_BYTE *)v14 - v20;
    if ( (unsigned __int64)(v19 - 8) <= 0x1F )
    {
      operator delete(v20, v18);
      goto LABEL_11;
    }
    goto LABEL_22;
  }
LABEL_11:
  *(_QWORD *)a1 = v12;
  return a1;
}
