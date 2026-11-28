/*
 * XREFs of ?CopyFrom@CQuickLinkInfoPriv@@QAEJABV1@@Z @ 0x1036BF87
 * Callers:
 *     ?Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z @ 0x1036BD09 (-Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?CopyStringArray@@YGJKPAPAGPAPAPAGPAK@Z @ 0x1036C0B4 (-CopyStringArray@@YGJKPAPAGPAPAPAGPAK@Z.c)
 *     ?FreeStringArray@@YGXKPAPAG@Z @ 0x1036C349 (-FreeStringArray@@YGXKPAPAG@Z.c)
 *     ?ReplaceString@@YGJPBGIPAPAG@Z @ 0x1036C892 (-ReplaceString@@YGJPBGIPAPAG@Z.c)
 */

int __thiscall CQuickLinkInfoPriv::CopyFrom(CQuickLinkInfoPriv *this, const struct CQuickLinkInfoPriv *a2)
{
  int v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  unsigned int v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+0h] [ebp-Ch]
  unsigned int v12; // [esp+0h] [ebp-Ch]
  unsigned __int16 ***v13; // [esp+0h] [ebp-Ch]
  unsigned __int16 ***v14; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v15; // [esp+4h] [ebp-8h]
  unsigned __int16 **v16; // [esp+4h] [ebp-8h]
  unsigned __int16 **v17; // [esp+4h] [ebp-8h]
  unsigned __int16 **v18; // [esp+4h] [ebp-8h]
  unsigned __int16 **v19; // [esp+4h] [ebp-8h]
  unsigned __int16 **v20; // [esp+4h] [ebp-8h]
  unsigned __int16 **v21; // [esp+4h] [ebp-8h]
  unsigned __int16 **v22; // [esp+4h] [ebp-8h]
  unsigned int *v23; // [esp+4h] [ebp-8h]
  unsigned int *v24; // [esp+4h] [ebp-8h]

  v3 = ReplaceString((const unsigned __int16 *)this + 2, v5, v15);
  if ( v3 >= 0 )
  {
    v3 = ReplaceString((const unsigned __int16 *)this + 4, v6, v16);
    if ( v3 >= 0 )
    {
      v3 = ReplaceString((const unsigned __int16 *)this + 12, v7, v17);
      if ( v3 >= 0 )
      {
        v3 = ReplaceString((const unsigned __int16 *)this + 8, v8, v18);
        if ( v3 >= 0 )
        {
          v3 = ReplaceString((const unsigned __int16 *)this + 6, v9, v19);
          if ( v3 >= 0 )
          {
            v3 = ReplaceString((const unsigned __int16 *)this + 10, v10, v20);
            if ( v3 >= 0 )
            {
              v3 = ReplaceString((const unsigned __int16 *)this + 14, v11, v21);
              if ( v3 >= 0 )
              {
                FreeStringArray(v12, v22);
                if ( *((_DWORD *)a2 + 8) )
                  v3 = CopyStringArray((unsigned int)this + 40, (unsigned __int16 **)this + 8, v13, v23);
                if ( v3 >= 0 )
                {
                  FreeStringArray((unsigned int)v13, (unsigned __int16 **)v23);
                  if ( *((_DWORD *)a2 + 9) )
                    v3 = CopyStringArray((unsigned int)this + 44, (unsigned __int16 **)this + 9, v14, v24);
                  if ( v3 >= 0 )
                  {
                    *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
                    Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 13, (int *)a2 + 13);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
