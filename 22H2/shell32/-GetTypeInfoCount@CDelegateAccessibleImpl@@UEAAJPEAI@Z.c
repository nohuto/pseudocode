/*
 * XREFs of ?GetTypeInfoCount@CDelegateAccessibleImpl@@UEAAJPEAI@Z @ 0x18053EED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDelegateAccessibleImpl::GetTypeInfoCount(CDelegateAccessibleImpl *this, unsigned int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 2147549183LL;
}
