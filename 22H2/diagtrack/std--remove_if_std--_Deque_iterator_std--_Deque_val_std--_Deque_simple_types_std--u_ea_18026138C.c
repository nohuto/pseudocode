/*
 * XREFs of std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___ @ 0x18026138C
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180269C30 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??4?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180125244 (--4-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$default_delete@VEt.c)
 */

_QWORD *__fastcall std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v6; // r15
  unsigned __int64 i; // r8
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD **v12; // rax
  _QWORD *v13; // rax
  _QWORD *v15; // [rsp+20h] [rbp-20h]

  v3 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
    v3 = (_QWORD *)*v3;
  v6 = *(_QWORD *)(a3 + 16);
  v15 = v3;
  for ( i = *(_QWORD *)(a2 + 16);
        i != v6 && *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v3[1] + 8 * ((i >> 1) & (v3[2] - 1LL))) + 8 * (i & 1)) + 8LL) != 1;
        ++i )
  {
    ;
  }
  v8 = i;
  if ( i != v6 )
  {
    v9 = i;
    while ( ++v9 != v6 )
    {
      v10 = v15[1];
      v11 = v15[2] - 1LL;
      if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8 * (v11 & (v9 >> 1))) + 8 * (v9 & 1)) + 8LL) != 1 )
      {
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=(
          (__int64 *)(*(_QWORD *)(v15[1] + 8 * ((v15[2] - 1LL) & (v8 >> 1))) + 8 * (v8 & 1)),
          (__int64 *)(*(_QWORD *)(v10 + 8 * (v11 & (v9 >> 1))) + 8 * (v9 & 1)));
        ++v8;
      }
    }
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  v12 = *(_QWORD ***)a2;
  *(_QWORD *)(a2 + 16) = v8;
  if ( v12 )
  {
    v13 = *v12;
    if ( v13 )
      *a1 = *v13;
  }
  a1[2] = v8;
  return a1;
}
