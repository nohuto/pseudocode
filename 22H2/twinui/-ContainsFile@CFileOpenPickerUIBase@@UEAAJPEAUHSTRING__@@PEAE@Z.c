/*
 * XREFs of ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18030DDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18000AFCC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180305048 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CFileOpenPickerUIBase::ContainsFile(CFileOpenPickerUIBase *this, HSTRING a2, bool *a3)
{
  int Lpcwstr; // ebx
  unsigned __int8 **v6; // r9
  __int64 v7; // rcx
  int *v9; // [rsp+20h] [rbp-48h]
  HSTRING v10; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 *v11; // [rsp+78h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 0;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v10, (PCWSTR *)&v11);
  if ( Lpcwstr >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v11[2 * v7] );
    *a3 = (int)CByteHashTable::_GetValue(
                 (CFileOpenPickerUIBase *)((char *)this + 104),
                 v11,
                 2 * (int)v7 + 2,
                 v6,
                 v9,
                 0LL,
                 0) >= 0;
  }
  return (unsigned int)Lpcwstr;
}
