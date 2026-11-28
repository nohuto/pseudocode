/*
 * XREFs of ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x1801C49C0
 * Callers:
 *     <none>
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1801C3BC4 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

__int64 __fastcall CMultipleValues::GetCount(CMultipleValues *this, int *a2)
{
  int v2; // ebx
  HDSA *v3; // rdi
  __int64 result; // rax

  v2 = 0;
  v3 = (HDSA *)((char *)this + 56);
  *a2 = 0;
  result = 0LL;
  if ( *((_QWORD *)this + 7)
    || (result = PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32), v3), (int)result >= 0) )
  {
    if ( *v3 )
      v2 = *(_DWORD *)*v3;
    *a2 = v2;
  }
  return result;
}
