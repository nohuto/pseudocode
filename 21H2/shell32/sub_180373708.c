/*
 * XREFs of sub_180373708 @ 0x180373708
 * Callers:
 *     sub_180376C7C @ 0x180376C7C (sub_180376C7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180373708(DEVINST a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  ULONG v5; // [rsp+40h] [rbp-18h] BYREF
  ULONG v6; // [rsp+44h] [rbp-14h] BYREF

  v2 = 0;
  v5 = 4;
  *a2 = 0;
  if ( CM_Get_DevNode_Registry_Property_ExW(a1, 0x10u, &v6, a2, &v5, 0, 0LL) || v6 != 4 || v5 < 4 )
  {
    *a2 = 0;
    return (unsigned int)-2147467259;
  }
  return v2;
}
