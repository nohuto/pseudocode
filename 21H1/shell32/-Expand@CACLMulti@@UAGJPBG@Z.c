/*
 * XREFs of ?Expand@CACLMulti@@UAGJPBG@Z @ 0x69B87CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SetCancelObject@@YGJPAUIUnknown@@PAUICancelMethodCalls@@@Z @ 0x69B87D6D (-IUnknown_SetCancelObject@@YGJPAUIUnknown@@PAUICancelMethodCalls@@@Z.c)
 */

int __userpurge CACLMulti::Expand@<eax>(struct IUnknown *a1@<edi>, CACLMulti *this, const unsigned __int16 *a3)
{
  int v3; // esi
  struct _DSA *v4; // eax
  int i; // edi
  void *v6; // ecx
  struct IUnknown *v8; // [esp-4h] [ebp-24h]
  struct ICancelMethodCalls *v9; // [esp+0h] [ebp-20h]
  _BYTE pitem[12]; // [esp+Ch] [ebp-14h] BYREF
  void *v11; // [esp+18h] [ebp-8h]

  v3 = 0;
  v4 = (struct _DSA *)*((_DWORD *)this + 5);
  if ( v4 )
  {
    v8 = a1;
    for ( i = 0; i < *(_DWORD *)v4; ++i )
    {
      if ( DSA_GetItem(v4, i, pitem) )
      {
        v6 = v11;
        if ( v11 )
        {
          if ( *((_DWORD *)this + 6) )
          {
            IUnknown_SetCancelObject(v8, v9);
            v6 = v11;
          }
          v3 = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 a3);
          if ( *((_DWORD *)this + 6) )
            IUnknown_SetCancelObject(v8, v9);
        }
      }
      v4 = (struct _DSA *)*((_DWORD *)this + 5);
    }
  }
  return v3 != -2147467263 ? v3 : 0;
}
