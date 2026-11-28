/*
 * XREFs of ?Init@CMergedFldrItem@@QAEHPAV1@@Z @ 0x69B642F1
 * Callers:
 *     ?_Merge@CMergedFolder@@CGPBXIPBX0J@Z @ 0x69B67700 (-_Merge@CMergedFolder@@CGPBXIPBX0J@Z.c)
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

BOOL __thiscall CMergedFldrItem::Init(CMergedFldrItem *this, struct CMergedFldrItem *a2)
{
  BOOL v3; // edi
  unsigned __int16 *v4; // ecx
  char *v5; // eax

  v3 = 0;
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  v4 = (unsigned __int16 *)*((_DWORD *)a2 + 2);
  if ( v4 )
    v5 = ILCloneCB(*v4, v4, (int)this);
  else
    v5 = 0;
  *((_DWORD *)this + 2) = v5;
  if ( v5 )
  {
    v3 = Str_SetPtrW((LPWSTR *)this + 1, *((LPCWSTR *)a2 + 1));
    *(_DWORD *)this = *(_DWORD *)a2;
  }
  return v3;
}
