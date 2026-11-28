/*
 * XREFs of ?accNavigate@CAccessible@@UAGJJUtagVARIANT@@PAU2@@Z @ 0x69CDDC70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 *     ?_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z @ 0x69CDD205 (-_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z.c)
 */

int __userpurge CAccessible::accNavigate@<eax>(
        int a1@<edi>,
        CAccessible *this,
        unsigned int a3,
        struct tagVARIANT a4,
        struct tagVARIANT a5)
{
  struct tagVARIANT *v5; // esi
  ULONG *p_Hi32; // esi
  int v8; // ecx
  struct tagVARIANT v9; // [esp-14h] [ebp-34h]
  struct tagVARIANT v10; // [esp+10h] [ebp-10h] BYREF

  switch ( (*((_DWORD *)this + 18) >> 1) & 7 )
  {
    case 1:
      v8 = *((_DWORD *)this + 5);
      if ( v8 )
        return (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, ULONG, LONG, LONG, _DWORD))(*(_DWORD *)v8 + 92))(
                 *(_DWORD *)(*(_DWORD *)v8 + 92),
                 v8,
                 a3,
                 *(_DWORD *)&a4.vt,
                 a4.decVal.Hi32,
                 a4.lVal,
                 a4.cyVal.Hi,
                 *(_DWORD *)&a5.vt);
      break;
    case 2:
      v5 = &a4;
      goto LABEL_6;
    case 4:
      CAccessible::_GetVariantFromChildIndex(this, a1, 0, *((_DWORD *)this + 14), &v10);
      v5 = &v10;
LABEL_6:
      *(_DWORD *)&v9.vt = *(_DWORD *)&a5.vt;
      v9.decVal.Hi32 = *(_DWORD *)&v5->vt;
      p_Hi32 = &v5->decVal.Hi32;
      v9.lVal = *p_Hi32++;
      v9.cyVal.Hi = *p_Hi32;
      return CAccessible::_Navigate(this, a3, v9, (struct tagVARIANT *)p_Hi32[1]);
  }
  return -2147352573;
}
