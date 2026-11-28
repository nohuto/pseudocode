/*
 * XREFs of ?GetSizeMax@CComBSTR@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FCF4
 * Callers:
 *     ?GetSizeMax@CComVariant@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FD33 (-GetSizeMax@CComVariant@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::CComBSTR::GetSizeMax(BSTR *this, union _ULARGE_INTEGER *a2)
{
  UINT v2; // edx
  DWORD LowPart; // edi
  UINT v4; // eax
  DWORD HighPart; // ecx

  v2 = 0;
  LowPart = 4;
  a2->QuadPart = 4LL;
  if ( *this )
  {
    v4 = SysStringByteLen(*this);
    LowPart = a2->LowPart;
    HighPart = a2->HighPart;
    v2 = v4 + 2;
  }
  else
  {
    HighPart = 0;
  }
  a2->QuadPart = __PAIR64__(HighPart, LowPart) + v2;
  return 0;
}
