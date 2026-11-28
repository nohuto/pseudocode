/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x100CFA33
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x100CF93A (-Iterate@RawUsageIndex@details_abi@wil@@QBE_NV-$function@$$A6G_NPAXI0II@Z@wistd@@@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  int v4; // edx
  char v5; // al
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  unsigned __int8 *v8; // eax
  int v10; // ebx
  rsize_t v11; // [esp-Ch] [ebp-18h]
  rsize_t v12; // [esp-Ch] [ebp-18h]
  rsize_t v13; // [esp-Ch] [ebp-18h]
  rsize_t v14; // [esp+0h] [ebp-Ch]
  int Destination; // [esp+8h] [ebp-4h] BYREF

  v4 = (int)*a2;
  v5 = *((_BYTE *)this + 2);
  if ( v5 == 1 )
  {
    v10 = v4 + 2;
    if ( v4 + 2 > (unsigned int)a3 )
      return 0;
    HIDWORD(v11) = *a2;
    *((_DWORD *)this + 3) = v4;
    LODWORD(v11) = 2;
    _memcpy_s(&Destination, v11, (const void *const)2, v14);
    *((_DWORD *)this + 1) = (unsigned __int16)Destination;
    goto LABEL_8;
  }
  if ( v5 == 2 )
  {
    v10 = v4 + 4;
    if ( v4 + 4 > (unsigned int)a3 )
      return 0;
    HIDWORD(v12) = *a2;
    *((_DWORD *)this + 3) = v4;
    LODWORD(v12) = 4;
    _memcpy_s((char *)this + 4, v12, (const void *const)4, v14);
LABEL_8:
    v4 = v10;
  }
  v6 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  v7 = v6;
  if ( !v6 )
  {
    Destination = v4 + 2;
    if ( v4 + 2 > (unsigned int)a3 )
      return 0;
    HIDWORD(v13) = v4;
    LODWORD(v13) = 2;
    _memcpy_s((char *)this + 8, v13, (const void *const)2, v14);
    v4 = Destination;
    v7 = *((_WORD *)this + 4);
  }
  v8 = (unsigned __int8 *)(v4 + v7);
  if ( v8 <= a3 )
  {
    *((_DWORD *)this + 4) = v4;
    *a2 = v8;
    return 1;
  }
  return 0;
}
