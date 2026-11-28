/*
 * XREFs of wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x1801A72DC
 * Callers:
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801A8904 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??A?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1801A8014 (--A-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___()
{
  _QWORD *v0; // rax
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    v0 = (_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::operator[]();
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v0 + 16LL))(*v0);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
