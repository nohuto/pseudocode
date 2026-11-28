/*
 * XREFs of ?OnGetItemCategory@CPercentCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A83190
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPercentCategorizer::OnGetItemCategory(
        CPercentCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  char *v5; // esi
  ULONG v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v9; // [esp+4h] [ebp-38h]
  LONG v10; // [esp+10h] [ebp-2Ch]
  unsigned int v11[5]; // [esp+14h] [ebp-28h] BYREF
  PROPVARIANT propvarIn; // [esp+28h] [ebp-14h] BYREF

  v5 = (char *)this + 116;
  v10 = -10;
  if ( !*((_DWORD *)this + 33) && IsEqualGUID(v8, v9) )
    v5 = (char *)this + 12;
  qmemcpy(v11, v5, sizeof(v11));
  if ( (*(int (__thiscall **)(_DWORD, struct ICategorizableItem *, unsigned int *, PROPVARIANT *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         v11,
         &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      v6 = PropVariantToUInt32WithDefault(&propvarIn, 0);
      if ( v6 <= 0x64 )
      {
        if ( *((_DWORD *)this + 28) )
          v6 = 100 - v6;
        v10 = 10 * (v6 / 0xA);
      }
    }
    PropVariantClear(&propvarIn);
  }
  a4->vt = 19;
  a4->lVal = v10;
  return 0;
}
