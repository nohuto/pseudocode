/*
 * XREFs of ?_GetBitmap@CSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CD96D0
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CE4280 (-_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z.c)
 * Callees:
 *     ?OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z @ 0x69CD7D24 (-OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z.c)
 */

IBindCtx_vtbl *__thiscall CSFToolbar::_GetBitmap(
        struct IShellFolder *this,
        int a2,
        struct IBDATA *a3,
        struct ORDERITEM *a4)
{
  int savedregs; // [esp+0h] [ebp+0h]

  if ( ((int)this[62].lpVtbl & 0x2000) != 0 || !a3 || (*((_BYTE *)a3 + 12) & 1) != 0 )
    return (IBindCtx_vtbl *)-1;
  else
    return OrderItem_GetSystemImageListIndex((IShellFolder *)this[38].lpVtbl, *((_DWORD *)a3 + 4), a4, this, savedregs);
}
