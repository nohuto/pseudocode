/*
 * XREFs of ?WowCreateProcess@CShellExecute@@UAGJPBGH0@Z @ 0x69A394B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z @ 0x69A39749 (-_ReportHinst@CShellExecute@@AAEHPAUHINSTANCE__@@@Z.c)
 *     ?Reset@ShStrA@@QAEXXZ @ 0x69CC2F37 (-Reset@ShStrA@@QAEXXZ.c)
 *     ?_SetStr@ShStrA@@AAEJPBGK@Z @ 0x69CC2FD9 (-_SetStr@ShStrA@@AAEJPBGK@Z.c)
 */

int __stdcall CShellExecute::WowCreateProcess(
        CShellExecute *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        LPCWCH a4)
{
  signed int v4; // esi
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  HINSTANCE v7; // eax
  _BYTE v9[68]; // [esp+14h] [ebp-A8h] BYREF
  void *v10; // [esp+58h] [ebp-64h]
  int v11; // [esp+5Ch] [ebp-60h]
  _BYTE v12[68]; // [esp+60h] [ebp-5Ch] BYREF
  _BYTE *v13; // [esp+A4h] [ebp-18h]
  int v14; // [esp+A8h] [ebp-14h]
  int v15; // [esp+B8h] [ebp-4h]

  v4 = -2147418113;
  if ( *((_DWORD *)this + 10) )
  {
    v9[0] = 0;
    v10 = v9;
    v11 = 65;
    v15 = 1;
    v12[0] = 0;
    v13 = v12;
    v14 = 65;
    v4 = -2147024882;
    ShStrA::Reset((ShStrA *)v9);
    if ( ShStrA::_SetStr((ShStrA *)v9, a2, v5) >= 0 )
    {
      ShStrA::Reset((ShStrA *)v12);
      if ( ShStrA::_SetStr((ShStrA *)v12, a4, v6) >= 0 )
      {
        v7 = (HINSTANCE)(*((int (__thiscall **)(_DWORD, void *, unsigned int, _BYTE *))this + 10))(
                          *((_DWORD *)this + 10),
                          v10,
                          a3,
                          v13);
        if ( CShellExecute::_ReportHinst((CShellExecute *)((char *)this - 24), v7) )
        {
          v4 = *((_DWORD *)this + 17);
          if ( v4 > 0 )
            v4 = (unsigned __int16)v4 | 0x80070000;
          *((_DWORD *)this + 17) = 0;
        }
        else
        {
          v4 = 0;
        }
      }
    }
    LOBYTE(v15) = 2;
    ShStrA::Reset((ShStrA *)v12);
    v15 = 3;
    ShStrA::Reset((ShStrA *)v9);
    v15 = -1;
  }
  return v4;
}
