/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YGJPAUIStream@@PAPAG@Z @ 0x1020E94A
 * Callers:
 *     _lambda_30d8260eb96b211d683296becd4f59ad_::operator() @ 0x101F5B34 (_lambda_30d8260eb96b211d683296becd4f59ad_--operator().c)
 *     _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::operator() @ 0x101F631A (_lambda_839601f7a0551d9f6c6f5e11bf11cb0c_--operator().c)
 *     _lambda_dc2f1578dabf8d2afc333c912c62d707_::operator() @ 0x101F68E2 (_lambda_dc2f1578dabf8d2afc333c912c62d707_--operator().c)
 * Callees:
 *     <none>
 */

HRESULT __usercall LoggerHelpers::ResponseStreamToString@<eax>(_DWORD *a1@<edx>, IStream *a2@<ecx>, int a3@<esi>)
{
  HRESULT v4; // edi
  ULONG LowPart; // ebx
  _BYTE *v6; // eax
  _BYTE *v7; // esi
  SIZE_T v9; // [esp-8h] [ebp-20h]
  _DWORD *v10; // [esp-8h] [ebp-20h]
  ULARGE_INTEGER pui; // [esp+8h] [ebp-10h] BYREF
  _DWORD *v12; // [esp+10h] [ebp-8h]
  IStream *pstm; // [esp+14h] [ebp-4h]

  v12 = a1;
  *a1 = 0;
  pstm = a2;
  v4 = IStream_Reset(a2);
  if ( v4 >= 0 )
  {
    v4 = IStream_Size(a2, &pui);
    if ( v4 >= 0 )
    {
      LowPart = pui.LowPart;
      if ( pui.QuadPart )
      {
        HIDWORD(v9) = a3;
        LODWORD(v9) = pui.LowPart + 1;
        v6 = CoTaskMemAlloc(v9);
        v7 = v6;
        if ( v6 )
        {
          v4 = IStream_Read(pstm, v6, LowPart);
          if ( v4 >= 0 )
          {
            v10 = v12;
            v7[LowPart] = 0;
            v4 = SHAnsiToUnicodeCPAlloc(65001, v7, v10);
          }
        }
        else
        {
          v4 = -2147024882;
        }
        CoTaskMemFree(v7);
      }
    }
  }
  return v4;
}
