/*
 * XREFs of ?OrderItem_SaveToStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEDB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderItem_SaveToStreamWorker@@YGJPBUORDERITEM2@@PBUtagOISTREAMITEM@@PAUIStream@@PBUIShellFolder2@@@Z @ 0x69CCEE11 (-OrderItem_SaveToStreamWorker@@YGJPBUORDERITEM2@@PBUtagOISTREAMITEM@@PAUIStream@@PBUIShellFolder.c)
 */

HRESULT __stdcall OrderItem_SaveToStream(
        DPASTREAMINFO *pinfo,
        struct IStream *pstream,
        const struct tagOISTREAMITEM *pvInstData)
{
  HRESULT result; // eax
  struct IStream *v4; // [esp+0h] [ebp-18h]
  struct IStream *v5; // [esp+0h] [ebp-18h]
  const struct IShellFolder2 *v6; // [esp+4h] [ebp-14h]
  const struct IShellFolder2 *v7; // [esp+4h] [ebp-14h]

  result = 1;
  if ( *(_DWORD *)pinfo->pvItem )
  {
    OrderItem_SaveToStreamWorker(0, pvInstData, v4, v6);
    result = OrderItem_SaveToStreamWorker((const struct ORDERITEM2 *)pstream, pvInstData, v5, v7);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
