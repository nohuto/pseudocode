/*
 * XREFs of ?GetTypeInfoCount@CSHAccessibleBase@@UAGJPAI@Z @ 0x69CB1C70
 * Callers:
 *     <none>
 * Callees:
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z @ 0x69CB2527 (-s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z.c)
 */

__int64 __stdcall CSHAccessibleBase::GetTypeInfoCount(CSHAccessibleBase *this, unsigned int *a2)
{
  int TypeInfo; // esi
  __int64 result; // rax
  struct ITypeInfo **v4; // [esp+0h] [ebp-4h]

  TypeInfo = 0;
  if ( !*((_DWORD *)this + 4) )
    TypeInfo = CSHAccessibleBase::s_accLoadTypeInfo(v4);
  LODWORD(result) = TypeInfo;
  HIDWORD(result) = TypeInfo >= 0;
  *a2 = HIDWORD(result);
  return result;
}
