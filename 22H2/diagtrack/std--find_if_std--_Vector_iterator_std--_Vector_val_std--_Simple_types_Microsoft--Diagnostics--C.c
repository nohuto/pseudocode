/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___ @ 0x1800D2A0C
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800D28DC (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _BYTE *v5; // rbx
  _BYTE *v6; // r10
  _BYTE *v7; // rcx
  _QWORD *result; // rax

  if ( a2 != a3 )
  {
    v5 = (_BYTE *)a4[1];
    v6 = (_BYTE *)*a4;
    do
    {
      if ( a4[1] - *a4 == a2[1] - *a2 )
      {
        if ( v6 == v5 )
          break;
        v7 = (_BYTE *)*a4;
        while ( *v7 == v7[*a2 - (_QWORD)v6] )
        {
          if ( ++v7 == v5 )
            goto LABEL_10;
        }
      }
      a2 += 4;
    }
    while ( a2 != a3 );
  }
LABEL_10:
  result = a1;
  *a1 = a2;
  return result;
}
