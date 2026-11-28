/*
 * XREFs of ?QSOpen2@@YGJPAUIQuerySource@@PBG1PAPAU1@@Z @ 0x698D282B
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x698D23D0 (-_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PathAppend@@YGHPBG0PAGI@Z @ 0x698FAA13 (-_PathAppend@@YGHPBG0PAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge QSOpen2@<eax>(
        const unsigned __int16 *a1@<ecx>,
        struct IQuerySource *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IQuerySource **a5)
{
  unsigned __int16 *v7; // [esp+0h] [ebp-218h]
  unsigned int v8; // [esp+4h] [ebp-214h]
  unsigned __int16 v9[260]; // [esp+Ch] [ebp-20Ch] BYREF

  _PathAppend(v9, a1, v7, v8);
  return (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, unsigned __int16 *, const unsigned __int16 *))(*(_DWORD *)a1 + 40))(
           *(_DWORD *)(*(_DWORD *)a1 + 40),
           a1,
           v9,
           a3);
}
