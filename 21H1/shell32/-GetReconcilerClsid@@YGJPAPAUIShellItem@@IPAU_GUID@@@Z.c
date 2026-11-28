/*
 * XREFs of ?GetReconcilerClsid@@YGJPAPAUIShellItem@@IPAU_GUID@@@Z @ 0x69CBF3E3
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MAEJXZ @ 0x69BF8B00 (-OnResolve@CConflictResolutionDlg@@MAEJXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9D21 (-_InitResolveWith@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_GetReconcilerCLSIDForItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69CBF846 (-_GetReconcilerCLSIDForItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 */

int __userpurge GetReconcilerClsid@<eax>(
        unsigned int a1@<edx>,
        struct IShellItem **a2,
        unsigned int a3,
        struct _GUID *a4)
{
  int result; // eax
  unsigned int v5; // ebx
  size_t v6; // [esp-4h] [ebp-44h]
  struct _GUID *v7; // [esp+4h] [ebp-3Ch]
  unsigned int v8; // [esp+14h] [ebp-2Ch]
  GUID Buf1; // [esp+1Ch] [ebp-24h] BYREF
  GUID Buf2; // [esp+2Ch] [ebp-14h] BYREF

  result = -2147024809;
  v8 = a1;
  *(GUID *)a2 = GUID_NULL;
  if ( a1 )
  {
    result = 0;
    v5 = 0;
    Buf1 = GUID_NULL;
    do
    {
      if ( v5 >= a1 )
        break;
      result = _GetReconcilerCLSIDForItem((struct IShellItem *)HIDWORD(v6), v7);
      if ( result >= 0 )
      {
        if ( v5 )
        {
          LODWORD(v6) = 16;
          result = memcmp(&Buf1, &Buf2, v6) != 0 ? 0x80004002 : 0;
        }
        else
        {
          Buf1 = Buf2;
        }
      }
      a1 = v8;
      ++v5;
    }
    while ( !result );
    if ( !result )
      *(GUID *)a2 = Buf1;
  }
  return result;
}
