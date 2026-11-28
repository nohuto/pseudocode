/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$11 @ 0x1802C2849
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~1u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 432));
  }
}
