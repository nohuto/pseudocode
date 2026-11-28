/*
 * XREFs of ?GetSetting@CShellDispatch@@UAGJJPAF@Z @ 0x69CC9DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YGHXZ @ 0x698F30C8 (-IsOS_OS_SERVERADMINUI@@YGHXZ.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShellDispatch::GetSetting(CShellDispatch *this, int dwMask, __int16 *a3)
{
  int v4; // ecx
  char v5; // al
  int v6; // eax
  char v7; // al
  char v8; // al
  char v9; // al
  int v10; // eax
  char v11; // al
  int v12; // edx
  char v13; // al
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [esp+Ch] [ebp-24h] BYREF

  if ( !a3 )
    return -2147024809;
  if ( !*((_DWORD *)this + 2) )
  {
    memset(&v14, 0, sizeof(v14));
    SHGetSetSettings(&v14, dwMask, 0);
    v4 = 0x4000;
    if ( dwMask <= 0x4000 )
    {
      if ( dwMask == 0x4000 )
      {
        v6 = *(_WORD *)&v14 & 0x1000;
        goto LABEL_23;
      }
      if ( dwMask <= 128 )
      {
        if ( dwMask != 128 )
        {
          if ( dwMask != 1 )
          {
            if ( dwMask != 2 )
            {
              if ( dwMask == 4 )
              {
                v6 = IsOS_OS_SERVERADMINUI();
LABEL_23:
                v10 = -(v6 != 0);
LABEL_24:
                *a3 = v10;
                return 0;
              }
              if ( dwMask != 8 )
              {
                if ( dwMask == 32 )
                {
                  v5 = (char)v14;
LABEL_14:
                  LOBYTE(v6) = v5 & 8;
LABEL_22:
                  v6 = (char)v6;
                  goto LABEL_23;
                }
LABEL_55:
                LOWORD(v10) = 0;
                goto LABEL_24;
              }
              v7 = (char)v14;
LABEL_16:
              LOBYTE(v6) = v7 & 0x10;
              goto LABEL_22;
            }
            v8 = (char)v14;
LABEL_19:
            LOBYTE(v6) = v8 & 2;
            goto LABEL_22;
          }
          v9 = (char)v14;
LABEL_21:
          LOBYTE(v6) = v9 & 1;
          goto LABEL_22;
        }
        v11 = (char)v14;
LABEL_26:
        LOBYTE(v6) = v11 & 0x20;
        goto LABEL_22;
      }
      v4 = 256;
      if ( dwMask == 256 )
      {
        v6 = *(_WORD *)&v14 & 0x200;
        goto LABEL_23;
      }
      v12 = 1024;
      if ( dwMask == 1024 )
      {
        LOBYTE(v6) = *(_BYTE *)&v14 & 0x80;
        goto LABEL_22;
      }
      if ( dwMask != 2048 )
      {
        if ( dwMask != 4096 )
        {
          if ( dwMask == 0x2000 )
          {
            v6 = *(_WORD *)&v14 & 0x800;
            goto LABEL_23;
          }
          goto LABEL_55;
        }
        goto LABEL_33;
      }
      goto LABEL_34;
    }
    if ( dwMask > 0x100000 )
    {
      if ( dwMask == 0x200000 )
      {
        v8 = *((_BYTE *)&v14 + 28);
        goto LABEL_19;
      }
      if ( dwMask != 0x400000 )
      {
        if ( dwMask == 0x800000 )
        {
          v5 = *((_BYTE *)&v14 + 28);
          goto LABEL_14;
        }
        if ( dwMask == 0x1000000 )
        {
          v7 = *((_BYTE *)&v14 + 28);
          goto LABEL_16;
        }
        if ( dwMask != 0x2000000 )
          goto LABEL_55;
        v11 = *((_BYTE *)&v14 + 28);
        goto LABEL_26;
      }
      v13 = *((_BYTE *)&v14 + 28);
    }
    else
    {
      if ( dwMask == 0x100000 )
      {
        v6 = *(_DWORD *)&v14 & 0x10000;
        goto LABEL_23;
      }
      v12 = 0x8000;
      if ( dwMask != 0x8000 )
      {
        if ( dwMask != 0x10000 )
        {
          if ( dwMask == 0x20000 )
          {
            v6 = *(_WORD *)&v14 & 0x2000;
            goto LABEL_23;
          }
          if ( dwMask != 0x40000 )
          {
            if ( dwMask != 0x80000 )
              goto LABEL_55;
            v9 = *((_BYTE *)&v14 + 28);
            goto LABEL_21;
          }
LABEL_33:
          v6 = v12 & *(_DWORD *)&v14;
          goto LABEL_23;
        }
LABEL_34:
        v6 = v4 & *(_DWORD *)&v14;
        goto LABEL_23;
      }
      v13 = (char)v14;
    }
    LOBYTE(v6) = v13 & 4;
    goto LABEL_22;
  }
  return -2147024891;
}
