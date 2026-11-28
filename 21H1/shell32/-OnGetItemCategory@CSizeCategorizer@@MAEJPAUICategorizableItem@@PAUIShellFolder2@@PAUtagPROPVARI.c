/*
 * XREFs of ?OnGetItemCategory@CSizeCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A83310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSizeCategorizer::OnGetItemCategory(
        CSizeCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // esi
  ULONGLONG v6; // kr00_8
  int *v7; // ecx
  LONG lVal; // eax
  PROPVARIANT propvarIn; // [esp+18h] [ebp-14h] BYREF

  a4->vt = 19;
  a4->lVal = -10;
  if ( (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, char *, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         (char *)this + 12,
         &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      v5 = 0;
      a4->lVal = 12320;
      v6 = PropVariantToUInt64WithDefault(&propvarIn, 0LL);
      if ( v6 )
      {
        v7 = (int *)&stru_6987EA08;
        if ( !*((_DWORD *)this + 28) )
          v7 = dword_6987EA58;
        if ( a4->lVal == 12320 )
        {
          lVal = 12320;
          do
          {
            if ( v5 >= 5 )
              break;
            if ( v6 >= *(_QWORD *)v7 )
            {
              lVal = a4->lVal;
            }
            else
            {
              lVal = v7[2];
              a4->lVal = lVal;
            }
            ++v5;
            v7 += 4;
          }
          while ( lVal == 12320 );
          if ( lVal == 12320 )
            a4->lVal = *((_DWORD *)this + 28) != 0 ? 12335 : 12326;
        }
      }
    }
    PropVariantClear(&propvarIn);
  }
  return 0;
}
