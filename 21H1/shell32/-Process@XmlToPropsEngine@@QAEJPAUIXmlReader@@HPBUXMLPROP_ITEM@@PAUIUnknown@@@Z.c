/*
 * XREFs of ?Process@XmlToPropsEngine@@QAEJPAUIXmlReader@@HPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DE56
 * Callers:
 *     ?ProcessXmlToProps@@YGJPAUIXmlReader@@_NPBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DF2C (-ProcessXmlToProps@@YGJPAUIXmlReader@@_NPBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1CXPContext@@QAE@XZ @ 0x69C4BEA4 (--1CXPContext@@QAE@XZ.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B (-_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z.c)
 */

int __thiscall XmlToPropsEngine::Process(
        XmlToPropsEngine *this,
        struct IXmlReader *a2,
        int a3,
        PCWSTR *a4,
        struct IUnknown *punk)
{
  int v6; // ecx
  int v7; // esi
  bool v8; // sf
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int *); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, PCWSTR *, _DWORD); // ecx
  PCWSTR psz1; // [esp+14h] [ebp-3Ch] BYREF
  IUnknown *v13[9]; // [esp+18h] [ebp-38h] BYREF
  unsigned int v14[5]; // [esp+3Ch] [ebp-14h] BYREF

  *((_DWORD *)this + 1) = a2;
  memset(v13, 0, sizeof(v13));
  IUnknown_Set(&v13[7], punk);
  v14[4] = 0;
  v6 = *((_DWORD *)this + 1);
  *(_DWORD *)this = v13;
  v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 28))(
         *(_DWORD *)(*(_DWORD *)v6 + 28),
         v6,
         v14);
  v8 = v7 < 0;
  if ( !v7 )
  {
    do
    {
      if ( v14[0] == 1 )
        break;
      v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 1) + 24);
      v7 = v9(v9, *((_DWORD *)this + 1), v14);
    }
    while ( !v7 );
    v8 = v7 < 0;
    if ( !v7 )
    {
      v10 = *(int (__thiscall **)(_DWORD, _DWORD, PCWSTR *, _DWORD))(**((_DWORD **)this + 1) + 56);
      if ( v10(v10, *((_DWORD *)this + 1), &psz1, 0) < 0 || StrCmpIW(psz1, a4[2]) )
        goto LABEL_9;
      v7 = XmlToPropsEngine::_ProcessElement(this, (const struct XMLPROP_ITEM *)a4, 1);
      v8 = v7 < 0;
    }
  }
  if ( v8 )
LABEL_9:
    v7 = -2147024885;
  CXPContext::~CXPContext((CXPContext *)v13);
  return v7;
}
