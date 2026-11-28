/*
 * XREFs of ?UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z @ 0x100D0665
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall wil::details_abi::UsageIndexProperty::UpdateCount(
        wil::details_abi::UsageIndexProperty *this,
        unsigned int a2)
{
  _DWORD *v2; // eax
  char v3; // dl
  rsize_t v4; // [esp-Ch] [ebp-10h]
  rsize_t v5; // [esp-Ch] [ebp-10h]
  rsize_t var4; // [esp+0h] [ebp-4h] OVERLAPPED BYREF

  LODWORD(var4) = this;
  v2 = (_DWORD *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != a2 )
  {
    *v2 = a2;
    v3 = *((_BYTE *)this + 2);
    if ( v3 == 1 )
    {
      LOWORD(var4) = *(_WORD *)v2;
      HIDWORD(v4) = &var4;
      LODWORD(v4) = 2;
      _memcpy_s(*((void *const *)this + 3), v4, (const void *const)2, var4);
    }
    else if ( v3 == 2 )
    {
      HIDWORD(v5) = (char *)this + 4;
      LODWORD(v5) = 4;
      _memcpy_s(*((void *const *)this + 3), v5, (const void *const)4, var4);
    }
  }
}
