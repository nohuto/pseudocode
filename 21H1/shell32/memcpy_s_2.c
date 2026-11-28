/*
 * XREFs of memcpy_s_2 @ 0x69AC80CC
 * Callers:
 *     ?GetBuffer@PropVariant@wil@@QBEJPAXI@Z @ 0x69AC6E6C (-GetBuffer@PropVariant@wil@@QBEJPAXI@Z.c)
 * Callees:
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __usercall memcpy_s_2@<eax>(void *a1@<ecx>, int a2@<edi>, void *Src, size_t Size)
{
  int *v5; // eax
  size_t v6; // [esp-Ch] [ebp-10h]
  int v7; // [esp-Ch] [ebp-10h]

  if ( !(_DWORD)Size )
    return 0;
  if ( !a1 )
  {
    *__errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  HIDWORD(v6) = a2;
  if ( Src && (unsigned int)Size <= 0x250 )
  {
    LODWORD(v6) = Size;
    memcpy(a1, Src, v6);
    return 0;
  }
  LODWORD(v6) = 592;
  memset(a1, 0, v6);
  if ( !Src )
  {
    v5 = __errno();
    v7 = 22;
LABEL_12:
    *v5 = v7;
    _invalid_parameter_noinfo();
    return v7;
  }
  if ( (unsigned int)Size > 0x250 )
  {
    v5 = __errno();
    v7 = 34;
    goto LABEL_12;
  }
  return 22;
}
