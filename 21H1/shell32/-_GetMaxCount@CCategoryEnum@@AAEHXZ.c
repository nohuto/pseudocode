/*
 * XREFs of ?_GetMaxCount@CCategoryEnum@@AAEHXZ @ 0x69AC4232
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z @ 0x69AC42E8 (-_GetPropertyStore@CCategoryEnum@@AAEJHPAPAUIPropertyStore@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __usercall CCategoryEnum::_GetMaxCount@<eax>(CCategoryEnum *this@<ecx>, int a2@<edi>)
{
  int result; // eax
  _DWORD *v4; // ebx
  int v5; // ebx
  int v6; // edi
  int *v7; // eax
  INT_PTR v8; // [esp-Ch] [ebp-10h]

  result = *((_DWORD *)this + 17);
  if ( result == -1 )
  {
    v4 = (_DWORD *)*((_DWORD *)this + 28);
    v5 = v4 ? *v4 : 0;
    HIDWORD(v8) = a2;
    v6 = 0;
    for ( result = -1; v6 < v5; ++v6 )
    {
      LODWORD(v8) = v6;
      v7 = (int *)*((_DWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 28), v8) + 2);
      if ( v7 )
        result = *v7;
      else
        result = 0;
      if ( result <= *((_DWORD *)this + 17) )
        result = *((_DWORD *)this + 17);
      else
        *((_DWORD *)this + 17) = result;
    }
  }
  return result;
}
