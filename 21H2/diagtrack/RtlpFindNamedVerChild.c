/*
 * XREFs of RtlpFindNamedVerChild @ 0x180118900
 * Callers:
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x180118B7C (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 * Callees:
 *     RtlpGetFirstVerChild @ 0x1801189BC (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x180118AE0 (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x1801190D0 (RtlpUntrustedStringLengthW.c)
 */

unsigned __int64 __fastcall RtlpFindNamedVerChild(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 i; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx

  v4 = *a1;
  v9 = 0LL;
  v10 = ((__int64 (*)(void))RtlpGetNextVerSibling)();
  if ( v10 )
  {
    for ( i = RtlpGetFirstVerChild(a1, a2); ; i = RtlpGetNextVerSibling(a1, v13) )
    {
      v13 = i;
      if ( !i || i >= v10 )
        break;
      if ( a4 == RtlpUntrustedStringLengthW(i + 6, a1, v4) && !(unsigned int)_o__wcsicmp(a3, v12) )
        return v13;
    }
  }
  return v9;
}
