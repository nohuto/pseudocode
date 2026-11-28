/*
 * XREFs of ?Read@UsageIndexProperty@details_abi@wil@@QAE_NAAPAEPAE@Z @ 0x6990F595
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x6990ED2D (-Iterate@RawUsageIndex@details_abi@wil@@QBE_NV-$function@$$A6G_NPAXI0II@Z@wistd@@@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAEPAXII@Z @ 0x6990F2E1 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAE.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v4; // edx
  char v5; // al
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // cx
  unsigned __int8 *v8; // eax
  int v10; // ebx
  int v11; // ebx
  size_t v12; // [esp-4h] [ebp-1Ch]
  unsigned __int16 v13; // [esp+10h] [ebp-8h] BYREF

  v4 = (char *)*a2;
  v5 = *((_BYTE *)this + 2);
  if ( v5 == 1 )
  {
    v10 = (int)(v4 + 2);
    if ( v4 + 2 > (char *)a3 )
      return 0;
    LODWORD(v12) = 2;
    *((_DWORD *)this + 3) = v4;
    memcpy_s(&v13, 2u, v10, v4, v12);
    *((_DWORD *)this + 1) = v13;
LABEL_8:
    v4 = (char *)v10;
    goto LABEL_3;
  }
  if ( v5 == 2 )
  {
    v10 = (int)(v4 + 4);
    if ( v4 + 4 > (char *)a3 )
      return 0;
    LODWORD(v12) = 4;
    *((_DWORD *)this + 3) = v4;
    memcpy_s((char *)this + 4, 4u, v10, v4, v12);
    goto LABEL_8;
  }
LABEL_3:
  v6 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  v7 = v6;
  if ( !v6 )
  {
    v11 = (int)(v4 + 2);
    if ( v4 + 2 > (char *)a3 )
      return 0;
    LODWORD(v12) = 2;
    memcpy_s((char *)this + 8, 2u, v11, v4, v12);
    v7 = *((_WORD *)this + 4);
    v4 = (char *)v11;
  }
  v8 = (unsigned __int8 *)&v4[v7];
  if ( v8 <= a3 )
  {
    *((_DWORD *)this + 4) = v4;
    *a2 = v8;
    return 1;
  }
  return 0;
}
