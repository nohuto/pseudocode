/*
 * XREFs of ?OrderList_Clone@@YGPAU_DPA@@PAU1@@Z @ 0x69CD8085
 * Callers:
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 */

struct _DPA *__usercall OrderList_Clone@<eax>(int *a1@<ecx>, struct _ITEMID_CHILD *a2@<ebx>)
{
  struct _DPA *v3; // edi
  int i; // ebx
  const void **v5; // edx
  char *v6; // eax
  struct _ITEMID_CHILD *v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+0h] [ebp-10h]
  const void **v10; // [esp+8h] [ebp-8h]
  char *pv; // [esp+Ch] [ebp-4h]

  v3 = 0;
  if ( a1 )
  {
    v3 = DPA_Create(*a1);
    if ( v3 )
    {
      v8 = a2;
      for ( i = 0; i < *a1; ++i )
      {
        v5 = *(const void ***)(a1[1] + 4 * i);
        v10 = v5;
        if ( *v5 )
        {
          v6 = ILCloneCB(*(unsigned __int16 *)*v5, *v5, (int)a1);
          v5 = v10;
        }
        else
        {
          v6 = 0;
        }
        pv = v6;
        if ( v6 && !OrderList_Append((int)v6, v3, (struct _DPA *)v5[1], v8, v9) )
          CoTaskMemFree(pv);
      }
    }
  }
  return v3;
}
