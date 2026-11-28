/*
 * XREFs of sub_1802C8FE0 @ 0x1802C8FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802C8FE0(
        __int64 a1,
        IStream *a2,
        __int64 a3,
        __int64 a4,
        DWORD dwDestContext,
        void *pvDestContext,
        DWORD mshlflags)
{
  HRESULT result; // eax
  int *v10; // rax
  int v11; // ecx
  int i; // edi
  int *v13; // rcx
  int v14; // edx
  IUnknown *v15; // rax
  int pv; // [rsp+30h] [rbp-28h] BYREF

  if ( dwDestContext != 3 && dwDestContext )
    return -2147467263;
  v10 = *(int **)(a1 + 48);
  if ( v10 )
    v11 = *v10;
  else
    v11 = 0;
  pv = v11;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0; ++i )
  {
    v13 = *(int **)(a1 + 48);
    if ( v13 )
      v14 = *v13;
    else
      v14 = 0;
    if ( i >= v14 )
      break;
    v15 = (IUnknown *)sub_180049680(v13, i);
    result = CoMarshalInterface(a2, &stru_180626C08, v15, dwDestContext, pvDestContext, mshlflags);
  }
  return result;
}
