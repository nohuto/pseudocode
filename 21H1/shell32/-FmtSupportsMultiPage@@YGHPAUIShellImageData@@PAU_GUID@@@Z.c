/*
 * XREFs of ?FmtSupportsMultiPage@@YGHPAUIShellImageData@@PAU_GUID@@@Z @ 0x69C27159
 * Callers:
 *     ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7 (-_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall FmtSupportsMultiPage@<eax>(int a1@<edx>, int a2@<ecx>, const struct _GUID *a3@<ebx>)
{
  int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  _DWORD **v6; // esi
  const struct _GUID *v8; // [esp-4h] [ebp-18h]
  const struct _GUID *v9; // [esp+0h] [ebp-14h]
  unsigned int v10; // [esp+8h] [ebp-Ch]
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, int, LPVOID *))(*(_DWORD *)a2 + 116))(
         *(_DWORD *)(*(_DWORD *)a2 + 116),
         a2,
         a1,
         &pv) >= 0 )
  {
    v8 = a3;
    v4 = 0;
    v5 = *(_DWORD *)pv;
    v6 = (_DWORD **)((char *)pv + 28);
    v10 = *(_DWORD *)pv;
    do
    {
      if ( v4 >= v5 )
        break;
      if ( IsEqualGUID(v8, v9) && **v6 == 18 )
        v3 = 1;
      v5 = v10;
      ++v4;
      v6 += 7;
    }
    while ( !v3 );
    CoTaskMemFree(pv);
  }
  return v3;
}
